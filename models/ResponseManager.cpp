#include "ResponseManager.h"
#include <QFile>
#include <QJsonDocument>
#include <QJsonArray>
#include <QJsonObject>
#include <QDebug>

ResponseManager::ResponseManager(QObject *parent) : QObject(parent)
{
    loadResponses();
}

QString ResponseManager::responsesFilePath() const
{
    return "data/responses.json";
}

void ResponseManager::loadResponses()
{
    QFile file(responsesFilePath());
    if (!file.open(QIODevice::ReadOnly)) return;
    QByteArray data = file.readAll();
    QJsonDocument doc = QJsonDocument::fromJson(data);
    if (!doc.isArray()) return;
    QJsonArray arr = doc.array();
    m_responses.clear();
    for (const QJsonValue &val : arr) {
        QJsonObject obj = val.toObject();
        int rid = obj["requestId"].toInt();
        QString responder = obj["responderEmail"].toString();
        m_responses.append({rid, responder});
    }
}

void ResponseManager::saveResponses()
{
    QJsonArray arr;
    for (const auto &pair : m_responses) {
        QJsonObject obj;
        obj["requestId"] = pair.first;
        obj["responderEmail"] = pair.second;
        arr.append(obj);
    }
    QJsonDocument doc(arr);
    QFile file(responsesFilePath());
    if (file.open(QIODevice::WriteOnly))
        file.write(doc.toJson());
}

void ResponseManager::respondToRequest(int requestId, const QString &responderEmail, const QString &requestTitle)
{
    for (const auto &p : m_responses) {
        if (p.first == requestId && p.second == responderEmail) {
            qDebug() << "Already responded";
            return;
        }
    }
    m_responses.append({requestId, responderEmail});
    saveResponses();
    qDebug() << "User" << responderEmail << "responded to request" << requestTitle;
}

int ResponseManager::getResponseCountForRequest(int requestId) const
{
    int count = 0;
    for (const auto &p : m_responses)
        if (p.first == requestId) count++;
    return count;
}