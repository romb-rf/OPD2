import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15
import HelpExchange

ApplicationWindow {
    visible: true
    width: 480
    height: 800
    title: "Биржа помощи"
    color: "#f5f5f5"

    Item {
        anchors.fill: parent
        ColumnLayout {
            anchors.fill: parent
            spacing: 0

            TabBar {
                id: tabBar
                Layout.fillWidth: true
                currentIndex: swipeView.currentIndex
                background: Rectangle { color: "white" }
                TabButton { text: "Главная" }
                TabButton { text: "Запросы" }
                TabButton { text: "О нас" }
                TabButton { text: "FAQ" }
                TabButton { text: "Профиль" }
            }

            SwipeView {
                id: swipeView
                Layout.fillWidth: true
                Layout.fillHeight: true
                currentIndex: tabBar.currentIndex
                interactive: false

                HomePage {}
                RequestPage {}
                AboutPage {}
                FaqPage {}
                ProfilePage {}
            }
        }
    }
}