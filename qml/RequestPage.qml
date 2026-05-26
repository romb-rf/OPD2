import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15
import HelpExchange

Page {
    property string currentCategory: "Все"
    property var allRequests: []

    Component.onCompleted: refreshList()
    Connections {
        target: dataManager.model
        function onModelReset() { refreshList() }
        function onRowsInserted() { refreshList() }
    }

    function refreshList() {
        allRequests = []
        for (var i = 0; i < dataManager.model.rowCount; ++i) {
            var req = dataManager.model.get(i)
            if (currentCategory === "Все" || req.category === currentCategory) {
                allRequests.push(req)
            }
        }
        listView.model = allRequests
    }

    ColumnLayout {
        anchors.fill: parent
        spacing: 0

        TextField {
            Layout.fillWidth: true
                placeholderText: "Поиск запросов..."
                background: Rectangle { radius: 20 }   // убрали color
                leftPadding: 16; rightPadding: 16
                Layout.margins: 12
            onTextChanged: {
                var filtered = []
                for (var i = 0; i < dataManager.model.rowCount; ++i) {
                    var req = dataManager.model.get(i)
                    if ((currentCategory === "Все" || req.category === currentCategory) &&
                        (req.title.toLowerCase().indexOf(text.toLowerCase()) !== -1 ||
                         req.description.toLowerCase().indexOf(text.toLowerCase()) !== -1)) {
                        filtered.push(req)
                    }
                }
                listView.model = filtered
            }
        }

        RowLayout {
            spacing: 8
            Layout.fillWidth: true
            Layout.margins: 12
            Button { text: "Всё"; flat: true; highlighted: currentCategory === "Все"
                onClicked: { currentCategory = "Все"; refreshList() } }
            Button { text: "Учёба"; flat: true; highlighted: currentCategory === "Учёба"
                onClicked: { currentCategory = "Учёба"; refreshList() } }
            Button { text: "Консультации"; flat: true; highlighted: currentCategory === "Консультации"
                onClicked: { currentCategory = "Консультации"; refreshList() } }
            Button { text: "Вещи"; flat: true; highlighted: currentCategory === "Вещи"
                onClicked: { currentCategory = "Вещи"; refreshList() } }
        }

        ListView {
            id: listView
            Layout.fillWidth: true
            Layout.fillHeight: true
            spacing: 12
            clip: true
            delegate: RequestCard {
                width: listView.width - 24
                anchors.horizontalCenter: parent.horizontalCenter
                requestId: model.id
                title: model.title
                description: model.description
                author: model.author
                category: model.category
                time: model.time
                location: model.location
                onRespond: {
+
                    responseManager.respondToRequest(requestId, userManager.currentUserEmail, title)
                    messageDialog.text = "Вы откликнулись на запрос '" + title + "'"
                    messageDialog.open()
                }
            }
            ScrollIndicator.vertical: ScrollIndicator { }
        }

        Button {
            text: "+ Новый запрос"
            Layout.alignment: Qt.AlignRight
            Layout.margins: 12
            onClicked: addRequestDialog.open()
        }
    }

    Dialog {
        id: addRequestDialog
        title: "Создать запрос"
        modal: true
        standardButtons: Dialog.Ok | Dialog.Cancel
        width: parent.width * 0.9

        ColumnLayout {
            spacing: 12
            TextField { id: titleField; placeholderText: "Заголовок"; Layout.fillWidth: true }
            TextField { id: descField; placeholderText: "Описание"; Layout.fillWidth: true }
            ComboBox {
                id: categoryBox
                model: ["Учёба", "Бытовая помощь", "Проекты", "Компания", "Консультации", "Вещи"]
                currentIndex: 0
                Layout.fillWidth: true
            }
        }

        onAccepted: {
            if (titleField.text !== "" && userManager.isLoggedIn) {
                dataManager.addRequest(
                    titleField.text,
                    descField.text,
                    userManager.currentUserEmail,
                    categoryBox.currentText,
                    "только что",
                    ""
                )
                refreshList()
            } else if (!userManager.isLoggedIn) {
                messageDialog.text = "Необходимо войти"
                messageDialog.open()
            }
        }
    }

    Dialog {
        id: messageDialog
        title: "Уведомление"
        standardButtons: Dialog.Ok
        property string text: ""
        contentItem: Text { text: messageDialog.text; wrapMode: Text.WordWrap }
    }
}