
// インクルード各種
#include <QGuiApplication>
#include <QQmlApplicationEngine>

#include "ScreenTransitionController.h"

/**
 * @brief メイン関数
 * @param argc
 * @param argv
 * @return
 */
int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);

    // コントローラクラスの登録
    // QMLからQ_INVOKABLE定義の共通機能を呼び出せるようにするための登録処理
    qmlRegisterSingletonInstance(
        "MyApp", 1, 0,
        "ScreenTransitionController", &(ScreenTransitionController::instance())
        );

    // アプリケーション起動準備
    QQmlApplicationEngine engine;
    const QUrl url(QStringLiteral("qrc:/Qt_ScreenTransitionController/main.qml"));
    QObject::connect(
        &engine,
        &QQmlApplicationEngine::objectCreated,
        &app,
        [url](QObject *obj, const QUrl &objUrl) {
            if (!obj && url == objUrl)
                QCoreApplication::exit(-1);
        },
        Qt::QueuedConnection);
    engine.load(url);

    return app.exec();
}
