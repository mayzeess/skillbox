import QtQuick 2.15
import QtQuick.Window 2.15
import QtQuick.Controls 2.12

Window {
    width: 500
    height: 650
    visible: true
    title: qsTr("Video Player")

    Rectangle{
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.verticalCenter: parent.verticalCenter
        anchors.verticalCenterOffset: -70
        width: 400
        height: 400
        color: "#BFBFBF"
    }

    Text {
        text: "Monitor Player"
        font.pointSize: 30
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.verticalCenter: parent.verticalCenter
        anchors.verticalCenterOffset: -100
    }

    ProgressBar{
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.verticalCenter: parent.verticalCenter
        anchors.verticalCenterOffset: 150
        width: 400
    }

    Button {
        background: {
            color: "white"
        }
        height: 80
        width: 80
        text: "▶️"
        font.pointSize: 30
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.verticalCenter: parent.verticalCenter
        anchors.verticalCenterOffset: 200
        anchors.horizontalCenterOffset: -40
    }

    Button {
        background: {
            color: "white"
        }
        height: 80
        width: 80
        text: "⏸️️"
        font.pointSize: 30
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.verticalCenter: parent.verticalCenter
        anchors.verticalCenterOffset: 200
        anchors.horizontalCenterOffset: 40
    }

    Button {
        background: {
            color: "white"
        }
        height: 80
        width: 80
        text: "⏹️️"
        font.pointSize: 30
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.verticalCenter: parent.verticalCenter
        anchors.verticalCenterOffset: 270
    }

    Button {
        background: {
            color: "white"
        }
        height: 120
        width: 120
        text: "⏪️️"
        font.pointSize: 50
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.verticalCenter: parent.verticalCenter
        anchors.horizontalCenterOffset: -140
        anchors.verticalCenterOffset: 230
    }

    Button {
        background: {
            color: "white"
        }
        height: 120
        width: 120
        text: "⏩️"
        font.pointSize: 50
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.verticalCenter: parent.verticalCenter
        anchors.horizontalCenterOffset: 140
        anchors.verticalCenterOffset: 230
    }

}
