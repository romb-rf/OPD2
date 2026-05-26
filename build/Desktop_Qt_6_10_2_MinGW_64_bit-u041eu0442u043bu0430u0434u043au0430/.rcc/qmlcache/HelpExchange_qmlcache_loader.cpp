#include <QtQml/qqmlprivate.h>
#include <QtCore/qdir.h>
#include <QtCore/qurl.h>
#include <QtCore/qhash.h>
#include <QtCore/qstring.h>

namespace QmlCacheGeneratedCode {
namespace _0x5f_HelpExchange_qml_main_qml { 
    extern const unsigned char qmlData[];
    extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
    const QQmlPrivate::CachedQmlUnit unit = {
        reinterpret_cast<const QV4::CompiledData::Unit*>(&qmlData), &aotBuiltFunctions[0], nullptr
    };
}
namespace _0x5f_HelpExchange_qml_HomePage_qml { 
    extern const unsigned char qmlData[];
    extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
    const QQmlPrivate::CachedQmlUnit unit = {
        reinterpret_cast<const QV4::CompiledData::Unit*>(&qmlData), &aotBuiltFunctions[0], nullptr
    };
}
namespace _0x5f_HelpExchange_qml_RequestPage_qml { 
    extern const unsigned char qmlData[];
    extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
    const QQmlPrivate::CachedQmlUnit unit = {
        reinterpret_cast<const QV4::CompiledData::Unit*>(&qmlData), &aotBuiltFunctions[0], nullptr
    };
}
namespace _0x5f_HelpExchange_qml_AboutPage_qml { 
    extern const unsigned char qmlData[];
    extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
    const QQmlPrivate::CachedQmlUnit unit = {
        reinterpret_cast<const QV4::CompiledData::Unit*>(&qmlData), &aotBuiltFunctions[0], nullptr
    };
}
namespace _0x5f_HelpExchange_qml_FaqPage_qml { 
    extern const unsigned char qmlData[];
    extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
    const QQmlPrivate::CachedQmlUnit unit = {
        reinterpret_cast<const QV4::CompiledData::Unit*>(&qmlData), &aotBuiltFunctions[0], nullptr
    };
}
namespace _0x5f_HelpExchange_qml_ProfilePage_qml { 
    extern const unsigned char qmlData[];
    extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
    const QQmlPrivate::CachedQmlUnit unit = {
        reinterpret_cast<const QV4::CompiledData::Unit*>(&qmlData), &aotBuiltFunctions[0], nullptr
    };
}
namespace _0x5f_HelpExchange_qml_LoginPage_qml { 
    extern const unsigned char qmlData[];
    extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
    const QQmlPrivate::CachedQmlUnit unit = {
        reinterpret_cast<const QV4::CompiledData::Unit*>(&qmlData), &aotBuiltFunctions[0], nullptr
    };
}
namespace _0x5f_HelpExchange_qml_RegistrationPage_qml { 
    extern const unsigned char qmlData[];
    extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
    const QQmlPrivate::CachedQmlUnit unit = {
        reinterpret_cast<const QV4::CompiledData::Unit*>(&qmlData), &aotBuiltFunctions[0], nullptr
    };
}
namespace _0x5f_HelpExchange_qml_components_RequestCard_qml { 
    extern const unsigned char qmlData[];
    extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
    const QQmlPrivate::CachedQmlUnit unit = {
        reinterpret_cast<const QV4::CompiledData::Unit*>(&qmlData), &aotBuiltFunctions[0], nullptr
    };
}
namespace _0x5f_HelpExchange_qml_components_StatCard_qml { 
    extern const unsigned char qmlData[];
    extern const QQmlPrivate::AOTCompiledFunction aotBuiltFunctions[];
    const QQmlPrivate::CachedQmlUnit unit = {
        reinterpret_cast<const QV4::CompiledData::Unit*>(&qmlData), &aotBuiltFunctions[0], nullptr
    };
}

}
namespace {
struct Registry {
    Registry();
    ~Registry();
    QHash<QString, const QQmlPrivate::CachedQmlUnit*> resourcePathToCachedUnit;
    static const QQmlPrivate::CachedQmlUnit *lookupCachedUnit(const QUrl &url);
};

Q_GLOBAL_STATIC(Registry, unitRegistry)


Registry::Registry() {
    resourcePathToCachedUnit.insert(QStringLiteral("/HelpExchange/qml/main.qml"), &QmlCacheGeneratedCode::_0x5f_HelpExchange_qml_main_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/HelpExchange/qml/HomePage.qml"), &QmlCacheGeneratedCode::_0x5f_HelpExchange_qml_HomePage_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/HelpExchange/qml/RequestPage.qml"), &QmlCacheGeneratedCode::_0x5f_HelpExchange_qml_RequestPage_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/HelpExchange/qml/AboutPage.qml"), &QmlCacheGeneratedCode::_0x5f_HelpExchange_qml_AboutPage_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/HelpExchange/qml/FaqPage.qml"), &QmlCacheGeneratedCode::_0x5f_HelpExchange_qml_FaqPage_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/HelpExchange/qml/ProfilePage.qml"), &QmlCacheGeneratedCode::_0x5f_HelpExchange_qml_ProfilePage_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/HelpExchange/qml/LoginPage.qml"), &QmlCacheGeneratedCode::_0x5f_HelpExchange_qml_LoginPage_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/HelpExchange/qml/RegistrationPage.qml"), &QmlCacheGeneratedCode::_0x5f_HelpExchange_qml_RegistrationPage_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/HelpExchange/qml/components/RequestCard.qml"), &QmlCacheGeneratedCode::_0x5f_HelpExchange_qml_components_RequestCard_qml::unit);
    resourcePathToCachedUnit.insert(QStringLiteral("/HelpExchange/qml/components/StatCard.qml"), &QmlCacheGeneratedCode::_0x5f_HelpExchange_qml_components_StatCard_qml::unit);
    QQmlPrivate::RegisterQmlUnitCacheHook registration;
    registration.structVersion = 0;
    registration.lookupCachedQmlUnit = &lookupCachedUnit;
    QQmlPrivate::qmlregister(QQmlPrivate::QmlUnitCacheHookRegistration, &registration);
}

Registry::~Registry() {
    QQmlPrivate::qmlunregister(QQmlPrivate::QmlUnitCacheHookRegistration, quintptr(&lookupCachedUnit));
}

const QQmlPrivate::CachedQmlUnit *Registry::lookupCachedUnit(const QUrl &url) {
    if (url.scheme() != QLatin1String("qrc"))
        return nullptr;
    QString resourcePath = QDir::cleanPath(url.path());
    if (resourcePath.isEmpty())
        return nullptr;
    if (!resourcePath.startsWith(QLatin1Char('/')))
        resourcePath.prepend(QLatin1Char('/'));
    return unitRegistry()->resourcePathToCachedUnit.value(resourcePath, nullptr);
}
}
int QT_MANGLE_NAMESPACE(qInitResources_qmlcache_HelpExchange)() {
    ::unitRegistry();
    return 1;
}
Q_CONSTRUCTOR_FUNCTION(QT_MANGLE_NAMESPACE(qInitResources_qmlcache_HelpExchange))
int QT_MANGLE_NAMESPACE(qCleanupResources_qmlcache_HelpExchange)() {
    return 1;
}
