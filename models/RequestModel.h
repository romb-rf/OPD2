#ifndef REQUESTMODEL_H
#define REQUESTMODEL_H

#include <QAbstractListModel>
#include <QList>
#include "RequestItem.h"

class RequestModel : public QAbstractListModel
{
    Q_OBJECT
public:
    enum Roles {
        IdRole = Qt::UserRole + 1,
        TitleRole,
        DescriptionRole,
        AuthorRole,
        CategoryRole,
        TimeRole,
        LocationRole
    };

    explicit RequestModel(QObject *parent = nullptr);

    int rowCount(const QModelIndex &parent = QModelIndex()) const override;
    QVariant data(const QModelIndex &index, int role = Qt::DisplayRole) const override;
    QHash<int, QByteArray> roleNames() const override;

    void setRequests(const QList<RequestItem> &requests);
    QList<RequestItem> getRequests() const;

    void addRequest(const RequestItem &request);
    void removeRequest(int id);
    void clear();
    // ... внутри класса RequestModel, в public секции ...
    Q_INVOKABLE QVariant get(int index) const;
private:
    QList<RequestItem> m_requests;
};

#endif // REQUESTMODEL_H