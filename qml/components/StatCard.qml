import QtQuick 2.15
import QtQuick.Controls 2.15

Rectangle {
    property string value
    property string label

    width: 100; height: 80; radius: 12; color: "white"

    Column {
        anchors.centerIn: parent; spacing: 6
        Text { text: value; font.bold: true; font.pixelSize: 24; color: "#007AFF"; anchors.horizontalCenter: parent.horizontalCenter }
        Text { text: label; font.pixelSize: 12; color: "#666"; anchors.horizontalCenter: parent.horizontalCenter }
    }
}