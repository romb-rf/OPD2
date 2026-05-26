#include "UserManager.h"
#include <QFile>
#include <QJsonDocument>
#include <QJsonArray>
#include <QJsonObject>
#include <QDebug>
#include <QStandardPaths>

UserManager::UserManager(QObject *parent) : QObject(parent), m_loggedIn(false)
{
    loadUsers();
}

QString UserManager::usersFilePath() const
{
    return "data/users.json";
}

void UserManager::loadUsers()
{
    QFile file(usersFilePath());
    if (!file.open(QIODevice::ReadOnly)) {
        // Создаём тестового пользователя
        User demo;
        demo.email = "demo@example.com";
        demo.password = "123";
        demo.name = "Демо Пользователь";
        demo.avatarInitial = "Д";
        m_users.append(demo);
        saveUsers();
        return;
    }
    QByteArray data = file.readAll();
    QJsonDocument doc = QJsonDocument::fromJson(data);
    if (doc.isNull()) return;
    QJsonArray arr = doc.array();
    m_users.clear();
    for (const QJsonValue &val : arr) {
        QJsonObject obj = val.toObject();
        User u;
        u.email = obj["email"].toString();
        u.password = obj["password"].toString();
        u.name = obj["name"].toString();
        u.avatarInitial = obj["avatarInitial"].toString();
        if (u.avatarInitial.isEmpty() && !u.name.isEmpty())
            u.avatarInitial = u.name.left(1);
        m_users.append(u);
    }
}

void UserManager::saveUsers()
{
    QJsonArray arr;
    for (const User &u : m_users) {
        QJsonObject obj;
        obj["email"] = u.email;
        obj["password"] = u.password;
        obj["name"] = u.name;
        obj["avatarInitial"] = u.avatarInitial;
        arr.append(obj);
    }
    QJsonDocument doc(arr);
    QFile file(usersFilePath());
    if (file.open(QIODevice::WriteOnly))
        file.write(doc.toJson());
}

bool UserManager::login(const QString &email, const QString &password)
{
    for (const User &u : m_users) {
        if (u.email == email && u.password == password) {
            m_currentUser = u;
            m_loggedIn = true;
            emit loginStatusChanged();
            emit currentUserChanged();
            return true;
        }
    }
    return false;
}

bool UserManager::registerUser(const QString &email, const QString &password, const QString &name)
{
    for (const User &u : m_users) {
        if (u.email == email) return false;
    }
    User newUser;
    newUser.email = email;
    newUser.password = password;
    newUser.name = name;
    newUser.avatarInitial = name.isEmpty() ? "?" : name.left(1);
    m_users.append(newUser);
    saveUsers();
    // Автоматический вход после регистрации
    m_currentUser = newUser;
    m_loggedIn = true;
    emit loginStatusChanged();
    emit currentUserChanged();
    return true;
}

void UserManager::logout()
{
    m_loggedIn = false;
    m_currentUser = User();
    emit loginStatusChanged();
    emit currentUserChanged();
}