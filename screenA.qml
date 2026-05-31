import QtQuick
import QtQuick.Controls

import MyApp

Rectangle {
    id: _root
    anchors.fill: parent
    color: "#ff0000"

    Label {
        id: _label

        anchors.horizontalCenter: parent.horizontalCenter
        anchors.verticalCenter: parent.verticalCenter

        font.pixelSize: 48
        color: "#000000"

        text: "画面A"
    }    

    // 画面Bへ遷移するボタン
    Button {
        id: _buttonB

        anchors.right: parent.right
        anchors.rightMargin: 50
        anchors.bottom: parent.bottom
        anchors.bottomMargin: 50

        width: 150
        height: 80

        text: "画面Bへ"
        palette.buttonText: "#000000"

        // ボタンがクリックされた場合の処理
        onClicked: {

            // 画面遷移管理コントローラからの画面遷移呼び出し
            ScreenTransitionController.requestScreenTransition( "screenB.qml" );
        }
    }
}
