#include "DataManager.h"
#include <QFile>
#include <QJsonDocument>
#include <QJsonArray>
#include <QJsonObject>
#include <QDebug>

DataManager::DataManager(QObject *parent) : QObject(parent), m_model(new RequestModel(this)), m_nextId(1)
{
}

bool DataManager::loadFromJson(const QString &filePath)
{
    QFile file(filePath);
    if (!file.open(QIODevice::ReadOnly)) {
        // Если файла нет – создаём пустой список и сохраняем
        saveToJson(filePath);
        return false;
    }

    QByteArray data = file.readAll();
    QJsonDocument doc = QJsonDocument::fromJson(data);
    if (doc.isNull()) return false;

    QJsonArray array = doc.array();
    QList<RequestItem> requests;
    int maxId = 0;
    for (const QJsonValue &val : array) {
        QJsonObject obj = val.toObject();
        RequestItem item;
        item.id = obj["id"].toInt();
        item.title = obj["title"].toString();
        item.description = obj["description"].toString();
        item.author = obj["author"].toString();
        item.category = obj["category"].toString();
        item.time = obj["time"].toString();
        item.location = obj["location"].toString();
        requests.append(item);
        if (item.id > maxId) maxId = item.id;
    }
    m_nextId = maxId + 1;
    m_model->setRequests(requests);
    return true;
}

bool DataManager::saveToJson(const QString &filePath)
{
    QList<RequestItem> requests = m_model->getRequests();
    QJsonArray array;
    for (const RequestItem &item : requests) {
        QJsonObject obj;
        obj["id"] = item.id;
        obj["title"] = item.title;
        obj["description"] = item.description;
        obj["author"] = item.author;
        obj["category"] = item.category;
        obj["time"] = item.time;
        obj["location"] = item.location;
        array.append(obj);
    }

    QJsonDocument doc(array);
    QFile file(filePath);
    if (!file.open(QIODevice::WriteOnly)) {
        qWarning() << "Could not write" << filePath;
        return false;
    }
    file.write(doc.toJson());
    return true;
}

void DataManager::addRequest(const QString &title, const QString &description,
                             const QString &authorEmail, const QString &category,
                             const QString &time, const QString &location)
{
    RequestItem newItem;
    newItem.id = m_nextId++;
    newItem.title = title;
    newItem.description = description;
    newItem.author = authorEmail;   // храним email как идентификатор автора
    newItem.category = category;
    newItem.time = time;
    newItem.location = location;
    m_model->addRequest(newItem);
    saveToJson("data/requests.json");
}