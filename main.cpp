#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>
#include <QQuickStyle>
#include <QCoreApplication>
#include "DataManager.h"
#include "models/UserManager.h"
#include "models/ResponseManager.h"

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);
    QQuickStyle::setStyle("Basic");

    DataManager dataManager;
    UserManager userManager;
    ResponseManager responseManager;

    dataManager.loadFromJson("data/requests.json");

    // Принудительный вход как гость (если хотим пропустить логин)
    // userManager.forceGuestLogin(); // нужно реализовать в UserManager

    QQmlApplicationEngine engine;
    engine.rootContext()->setContextProperty("dataManager", &dataManager);
    engine.rootContext()->setContextProperty("userManager", &userManager);
    engine.rootContext()->setContextProperty("responseManager", &responseManager);

    const QUrl url(QStringLiteral("qrc:/HelpExchange/qml/main.qml"));

    // Правильное подключение проверки загрузки
    QObject::connect(&engine, &QQmlApplicationEngine::objectCreated,
                     &app, [url](QObject *obj, const QUrl &objUrl) {
                         if (!obj && url == objUrl)
                             QCoreApplication::exit(-1);
                     }, Qt::QueuedConnection);

    engine.load(url);
    return app.exec();
}