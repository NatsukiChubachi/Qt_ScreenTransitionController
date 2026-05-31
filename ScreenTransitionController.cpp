/**
 * @file ScreenTransitionController.h
 * @brief 画面遷移管理Controllerクラス
 */

// インクルード各種
#include <QFile>
#include "ScreenTransitionController.h"


/**
 * @brief インスタンス取得関数
 * @return インスタンス
 */
ScreenTransitionController& ScreenTransitionController::instance() {

    // 初回のみインスタンスを生成し、以降はそのインスタンスを返す
    static ScreenTransitionController inst;
    return inst;
}


/**
 * @brief 画面遷移要求の実行
 * @param qmlFilePath 切り替えるQMLファイルパス (リソースファイルアクセス)
 * @note
 * 関数呼び出しにより画面遷移要求のシグナルが通知される
 * 通知されたシグナルをmain.qmlは受信し、自身がもつLoaderのQMLファイルを切り替える
 * この動作によって画面の切り替えを実現する
 */
void ScreenTransitionController::requestScreenTransition( const QString qmlFilePath ) {

    // メンバ変数へ値を格納する
    this->_qmlFilePath_Now = qmlFilePath;

    // 画面遷移要求のシグナルを通知する
    emit this->sigRequestScreenTransition( this->_qmlFilePath_Now );
}
