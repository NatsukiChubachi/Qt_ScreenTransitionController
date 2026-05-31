import QtQuick
import QtQuick.Controls

import MyApp

Rectangle {
    id: _root
    anchors.fill: parent
    color: "#5555ff"

    Label {
        id: _label

        anchors.horizontalCenter: parent.horizontalCenter
        anchors.verticalCenter: parent.verticalCenter

        font.pixelSize: 48
        color: "#000000"

        text: "画面B"
    }

    // 画面Aへ遷移するボタン
    Button {
        id: _buttonA

        anchors.left: parent.left
        anchors.leftMargin: 50
        anchors.bottom: parent.bottom
        anchors.bottomMargin: 50

        width: 150
        height: 80

        text: "画面Aへ"
        palette.buttonText: "#000000"

        // ボタンがクリックされた場合の処理
        onClicked: {

            // 画面遷移管理コントローラからの画面遷移呼び出し
            ScreenTransitionController.requestScreenTransition( "screenA.qml" );
        }
    }
}
