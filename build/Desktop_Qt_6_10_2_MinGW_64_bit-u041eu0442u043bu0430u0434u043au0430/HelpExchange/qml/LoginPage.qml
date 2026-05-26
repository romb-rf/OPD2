import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15

Page {
    background: Rectangle { color: "#f5f5f5" }

    ColumnLayout {
        anchors.centerIn: parent
        width: parent.width * 0.8
        spacing: 20

        Text { text: "Вход"; font.bold: true; font.pixelSize: 28; Layout.alignment: Qt.AlignHCenter }

        TextField {
            id: emailField
            placeholderText: "Email"
            text: "demo@example.com"
            Layout.fillWidth: true
        }
        TextField {
            id: passwordField
            placeholderText: "Пароль"
            echoMode: TextField.Password
            text: "123"
            Layout.fillWidth: true
        }

        Button {
            text: "Забыли пароль?"
            flat: true
            Layout.alignment: Qt.AlignRight
            onClicked: forgotDialog.open()
        }

        Button {
            text: "Войти"
            Layout.fillWidth: true
            onClicked: {
                if (userManager.login(emailField.text, passwordField.text)) {
                    // успех
                } else {
                    errorMsg.visible = true
                }
            }
        }

        Text {
            id: errorMsg
            text: "Неверный email или пароль"
            color: "red"
            visible: false
            Layout.alignment: Qt.AlignHCenter
        }

        RowLayout {
            Layout.alignment: Qt.AlignHCenter
            Text { text: "Нет аккаунта?" }
            Button {
                text: "Зарегистрироваться"
                flat: true
                onClicked: stackView.push(registrationComponent)
            }
        }

        ColumnLayout {
            spacing: 8
            Layout.topMargin: 20
            Text { text: "Зачем регистрироваться?"; font.bold: true }
            Text { text: "✓ Создавайте запросы о помощи" }
            Text { text: "✓ Откликайтесь на запросы других пользователей" }
            Text { text: "✓ Повышайте свой рейтинг и получайте награды" }
        }
    }

    Dialog {
        id: forgotDialog
        title: "Сброс пароля"
        standardButtons: Dialog.Ok
        width: 300
        height: 150
        modal: true
        contentItem: Text {
            text: "Демо-режим: обратитесь к администратору или используйте тестовый аккаунт demo@example.com / 123"
            wrapMode: Text.WordWrap
            anchors.fill: parent
            anchors.margins: 12
        }
    }

    Component {
        id: registrationComponent
        RegistrationPage { }
    }
}