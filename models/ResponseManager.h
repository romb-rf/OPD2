#ifndef RESPONSEMANAGER_H
#define RESPONSEMANAGER_H

#include <QObject>
#include <QString>
#include <QList>
#include <QPair>

class ResponseManager : public QObject
{
    Q_OBJECT
public:
    explicit ResponseManager(QObject *parent = nullptr);

    Q_INVOKABLE void respondToRequest(int requestId, const QString &responderEmail, const QString &requestTitle);
    Q_INVOKABLE int getResponseCountForRequest(int requestId) const;

private:
    void loadResponses();
    void saveResponses();
    QString responsesFilePath() const;
    QList<QPair<int, QString>> m_responses; // requestId, responderEmail
};

#endif // RESPONSEMANAGER_H