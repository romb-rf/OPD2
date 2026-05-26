import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15

Page {
    background: Rectangle { color: "#f5f5f5" }

    ColumnLayout {
        anchors.centerIn: parent
        width: parent.width * 0.8
        spacing: 16

        Text { text: "Регистрация"; font.bold: true; font.pixelSize: 28; Layout.alignment: Qt.AlignHCenter }

        TextField { id: nameField; placeholderText: "Имя"; Layout.fillWidth: true }
        TextField { id: emailField; placeholderText: "Email"; Layout.fillWidth: true }
        TextField { id: passwordField; placeholderText: "Пароль"; echoMode: TextField.Password; Layout.fillWidth: true }
        TextField { id: confirmField; placeholderText: "Повторите пароль"; echoMode: TextField.Password; Layout.fillWidth: true }

        Button {
            text: "Зарегистрироваться"
            Layout.fillWidth: true
            onClicked: {
                if (passwordField.text !== confirmField.text) {
                    messageDialog.text = "Пароли не совпадают"
                    messageDialog.open()
                    return
                }
                if (userManager.registerUser(emailField.text, passwordField.text, nameField.text)) {
                    stackView.pop() // возврат на главную
                } else {
                    messageDialog.text = "Пользователь уже существует"
                    messageDialog.open()
                }
            }
        }

        Button {
            text: "Уже есть аккаунт? Войти"
            flat: true
            Layout.alignment: Qt.AlignHCenter
            onClicked: stackView.pop()
        }
    }

    Dialog {
        id: messageDialog
        title: "Ошибка"
        standardButtons: Dialog.Ok
        property string text: ""
        contentItem: Text { text: messageDialog.text; wrapMode: Text.WordWrap }
    }
}