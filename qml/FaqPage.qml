import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15

ScrollView {
    clip: true
    Column {
        width: parent.width
        spacing: 16
        padding: 16

        Text { text: "Частые вопросы"; font.bold: true; font.pixelSize: 24 }

        Repeater {
            model: [
                { q: "Как начать пользоваться биржей помощи?", a: "Зарегистрируйтесь и создайте запрос или откликнитесь на существующий." },
                { q: "Безопасно ли пользоваться платформой?", a: "Да, все пользователи проходят верификацию. Но будьте внимательны при личных встречах." },
                { q: "Как происходит оплата за помощь?", a: "Условия оплаты оговариваются индивидуально. Это может быть денежное вознаграждение, обмен услугами или просто благодарность. Платформа берёт небольшую комиссию только с платных услуг." },
                { q: "Можно ли отменить запрос?", a: "Да, в своём профиле вы можете удалить или отредактировать запрос." },
                { q: "Что делать, если возникла проблема?", a: "Напишите в поддержку через онлайн-чат или email." },
                { q: "Как получить высокий рейтинг?", a: "Помогайте другим и получайте положительные отзывы." },
                { q: "Есть ли возрастные ограничения?", a: "Платформа доступна с 14 лет при наличии согласия родителей." },
                { q: "Как работает система уведомлений?", a: "Уведомления приходят на email и в приложение." }
            ]
            delegate: Item {
                width: parent.width
                height: col.implicitHeight
                Column {
                    id: col
                    width: parent.width
                    spacing: 8
                    Rectangle {
                        width: parent.width
                        color: "transparent"
                        Row {
                            spacing: 12
                            width: parent.width
                            Text { text: "❓"; font.pixelSize: 20; verticalAlignment: Text.AlignVCenter }
                            Text { text: modelData.q; font.bold: true; wrapMode: Text.WordWrap; width: parent.width - 60 }
                            Button {
                                text: faqOpen ? "▲" : "▼"
                                flat: true
                                onClicked: faqOpen = !faqOpen
                            }
                        }
                    }
                    Text {
                        text: modelData.a
                        wrapMode: Text.WordWrap
                        visible: faqOpen
                        width: parent.width - 20
                        leftPadding: 32
                        color: "#555"
                    }
                    Rectangle { height: 1; width: parent.width; color: "#eee"; visible: index !== model.length-1 }
                }
                property bool faqOpen: false
            }
        }

        Text { text: "Не нашли ответ?"; font.bold: true; font.pixelSize: 18 }
        Column {
            spacing: 8
            Button {
                text: "📞 Онлайн чат – Ответим в течение 5 минут"
                flat: true
                onClicked: chatDialog.open()
            }
            Text { text: "✉️ support@helpexchange.ru" }
            Text { text: "📞 8 (800) 555-35-35" }
        }
    }

    Dialog {
        id: chatDialog
        title: "Онлайн чат"
        modal: true
        standardButtons: Dialog.Close
        width: parent.width * 0.8
        contentItem: ColumnLayout {
            Text { text: "Чат с поддержкой (демо-режим)" }
            TextField { placeholderText: "Введите сообщение..." }
            Button { text: "Отправить"; onClicked: chatDialog.close() }
        }
    }
}