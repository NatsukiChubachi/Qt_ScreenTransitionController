/**
 * @file ScreenTransitionController.h
 * @brief 画面遷移管理Controllerクラス
 */

#ifndef SCREENTRANSITIONCONTROLLER_H
#define SCREENTRANSITIONCONTROLLER_H

#include <QObject>
#include <QQmlEngine>

/**
 * @brief 画面遷移管理Controllerクラス
 */
class ScreenTransitionController : public QObject
{
    Q_OBJECT
    QML_SINGLETON

public:

    /**
     * @brief インスタンス取得関数
     * @return インスタンス
     */
    static ScreenTransitionController& instance();

    /**
     * @brief 画面遷移要求の実行
     * @param qmlFilePath 切り替えるQMLファイルパス (リソースファイルアクセス)
     * @note
     * 関数呼び出しにより画面遷移要求のシグナルが通知される
     * 通知されたシグナルをmain.qmlは受信し、自身がもつLoaderのQMLファイルを切り替える
     * この動作によって画面の切り替えを実現する
     */
    Q_INVOKABLE void requestScreenTransition( const QString qmlFilePath );


private:
    /**
     * @brief コンストラクタ
     * @note 変数宣言やnewでインスタンス生成されないようにするためのコンストラクタ処置
     */
    ScreenTransitionController() = default;

    /**
     * @brief コピーコンストラクタ
     * @note インスタンスがコピーされないようにするためのコピーコンストラクタ処置
     */
    ScreenTransitionController( const ScreenTransitionController& ) = delete;

    /**
     * @brief コピーコンストラクタ
     * @note インスタンスがコピーされないようにするためのコピーコンストラクタ処置
     */
    ScreenTransitionController& operator=( const ScreenTransitionController& ) = delete;


signals:
    /**
     * @brief main.qmlへ投げる画面遷移の要求シグナル
     * @param qmlFilePath 切り替えるQMLファイルパス (リソースファイルアクセス)
     * @note このシグナルをmain.qmlは受けて、LoaderのQMLファイルを切り替える
     */
    void sigRequestScreenTransition( const QString qmlFilePath );


private:
    /**
     * メンバ変数
     */
    QString _qmlFilePath_Now;       // 現在読み込んでいるQMLファイルのパス


};

#endif // SCREENTRANSITIONCONTROLLER_H
