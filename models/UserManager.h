#ifndef USERMANAGER_H
#define USERMANAGER_H

#include <QObject>
#include <QString>
#include <QList>

struct User {
    QString email;
    QString password;
    QString name;
    QString avatarInitial;
};

class UserManager : public QObject
{
    Q_OBJECT
    Q_PROPERTY(bool isLoggedIn READ isLoggedIn NOTIFY loginStatusChanged)
    Q_PROPERTY(QString currentUserName READ currentUserName NOTIFY currentUserChanged)
    Q_PROPERTY(QString currentUserEmail READ currentUserEmail NOTIFY currentUserChanged)

public:
    explicit UserManager(QObject *parent = nullptr);

    bool isLoggedIn() const { return m_loggedIn; }
    QString currentUserName() const { return m_currentUser.name; }
    QString currentUserEmail() const { return m_currentUser.email; }

    Q_INVOKABLE bool login(const QString &email, const QString &password);
    Q_INVOKABLE bool registerUser(const QString &email, const QString &password, const QString &name);
    Q_INVOKABLE void logout();
    Q_INVOKABLE void forceGuestLogin() { m_loggedIn = true; m_currentUser.name = "Гость"; m_currentUser.email = "guest@example.com"; emit loginStatusChanged(); }
    void loadUsers();
    void saveUsers();

signals:
    void loginStatusChanged();
    void currentUserChanged();

private:
    QList<User> m_users;
    User m_currentUser;
    bool m_loggedIn;
    QString usersFilePath() const;
};

#endif // USERMANAGER_H