#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>
#include <QQuickStyle>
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

    // Принудительно входим как гость, чтобы не показывать окно логина
    userManager.forceGuestLogin();   // добавим этот метод

    QQmlApplicationEngine engine;
    engine.rootContext()->setContextProperty("dataManager", &dataManager);
    engine.rootContext()->setContextProperty("userManager", &userManager);
    engine.rootContext()->setContextProperty("responseManager", &responseManager);

    engine.load(QUrl(QStringLiteral("qrc:/HelpExchange/qml/main.qml")));
    return app.exec();
}