import QtQuick 2.15
import QtQuick.Controls 2.15
import HelpExchange
import "components"

ScrollView {
    clip: true
    ScrollBar.vertical.policy: ScrollBar.AsNeeded

    Column {
        width: parent.width
        spacing: 20
        padding: 16

        Text { text: "Биржа помощи"; font.bold: true; font.pixelSize: 28 }
        Text { text: "Помогайте и получайте помощь"; color: "#666" }

        Row {
            spacing: 12
            width: parent.width
            StatCard { value: "2,547"; label: "Активные пользователи" }
            StatCard { value: dataManager.model.rowCount(); label: "Активных запросов" }
            StatCard { value: "1,234"; label: "Помощь оказана" }
        }

        Row {
            width: parent.width
            Text { text: "Последние запросы"; font.bold: true; font.pixelSize: 18; width: parent.width - 80 }
            Button {
                text: "Все"
                flat: true
                onClicked: console.log("Все запросы")
            }
        }

        Repeater {
            model: dataManager.model
            delegate: RequestCard {
                width: parent.width
                visible: index < 3
                requestId: model.id
                title: model.title
                description: model.description
                author: model.author
                category: model.category
                time: model.time
                location: model.location
            }
        }
    }
}