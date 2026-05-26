#ifndef DATAMANAGER_H
#define DATAMANAGER_H

#include <QObject>
#include <QString>
#include "models/RequestModel.h"

class DataManager : public QObject
{
    Q_OBJECT
    Q_PROPERTY(RequestModel* model READ model NOTIFY modelChanged)

public:
    explicit DataManager(QObject *parent = nullptr);

    RequestModel* model() const { return m_model; }

    Q_INVOKABLE bool loadFromJson(const QString &filePath);
    Q_INVOKABLE bool saveToJson(const QString &filePath);
    Q_INVOKABLE void addRequest(const QString &title, const QString &description,
                                const QString &authorEmail, const QString &category,
                                const QString &time, const QString &location = "");

signals:
    void modelChanged();

private:
    RequestModel *m_model;
    int m_nextId;
};

#endif // DATAMANAGER_H