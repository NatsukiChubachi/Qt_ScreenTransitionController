import QtQuick
import QtQuick.Controls

import MyApp


Window {
    width:   640
    height:  480
    visible: true
    title:   "Qt_ScreenTransitionController"


    // Window表示時に実行される処理
    Component.onCompleted: {

        // 画面遷移管理コントローラからの画面遷移呼び出し
        ScreenTransitionController.requestScreenTransition( "screenA.qml" );
    }

    /**
     * Connections設定
     * 特定の対象から来る通知と何か動作をつなぎたい場合に設定する
     */
    Connections {

        // この画面とScreenTransitionControllerのシグナルをつなぐ
        target: ScreenTransitionController

        /**
         * sigRequestScreenTransitionシグナルを受信して行う処理
         */
        function onSigRequestScreenTransition( qmlFilePath ) {

            // 画面切り替え処理の呼び出し
            funcReadQmlFile( qmlFilePath );
        }
    }

    /**
     * LoaderのQMLファイル切り替え処理
     */
    function funcReadQmlFile( qmlFilePath ) {

        // 現在読み込まれているQMLファイルをクリアする (画面クリア)
        _loader.source = "";

        // 遅延処理でLoaderがクリアされてから読込が開始されるようにする
        Qt.callLater( function() {

            // LoaderのQMLファイル読み込み
            _loader.source = qmlFilePath;
        } );
    }

    // 画面QMLを読み込むLoader
    Loader {
        id: _loader
        anchors.fill: parent
    }

}
