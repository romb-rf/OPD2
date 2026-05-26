import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15

Rectangle {
    id: root
    property int requestId
    property string title
    property string description
    property string author
    property string category
    property string time
    property string location
    property string authorInitial: author ? author.charAt(0).toUpperCase() : "?"

    signal respond

    width: parent.width
    height: implicitHeight
    radius: 12
    color: "white"
    clip: true

    // Простая тень через border + внешний Rectangle (имитация)
    Rectangle {
        anchors.fill: parent
        anchors.margins: -1
        radius: 13
        color: "transparent"
        border.color: "#ddd"
        z: -1
    }

    ColumnLayout {
        anchors.fill: parent
        anchors.margins: 12
        spacing: 8

        RowLayout {
            spacing: 12
            Rectangle {
                width: 40; height: 40; radius: 20; color: "#007AFF"
                Text {
                    anchors.centerIn: parent
                    text: authorInitial
                    color: "white"
                    font.bold: true
                    font.pixelSize: 18
                }
            }
            ColumnLayout {
                spacing: 4
                Layout.fillWidth: true
                Text {
                    text: title
                    font.bold: true
                    font.pixelSize: 16
                    wrapMode: Text.WordWrap
                    Layout.fillWidth: true
                }
                Text {
                    text: author
                    color: "#666"
                    font.pixelSize: 12
                }
                RowLayout {
                    spacing: 8
                    Text { text: category; color: "#007AFF"; font.pixelSize: 12 }
                    Text { text: "•"; color: "#ccc" }
                    Text { text: time; color: "#666"; font.pixelSize: 12 }
                    Text { text: location; color: "#666"; font.pixelSize: 12; visible: location !== "" }
                }
            }
        }

        Text {
            text: description
            wrapMode: Text.WordWrap
            font.pixelSize: 14
            color: "#333"
            Layout.fillWidth: true
        }

        Button {
            text: "Откликнуться"
            flat: true
            background: Rectangle { color: "#E9F0FF"; radius: 8 }
            contentItem: Text {
                text: parent.text
                color: "#007AFF"
                horizontalAlignment: Text.AlignHCenter
                verticalAlignment: Text.AlignVCenter
            }
            Layout.alignment: Qt.AlignRight
            onClicked: root.respond()
        }
    }
}