#include "RequestModel.h"

RequestModel::RequestModel(QObject *parent) : QAbstractListModel(parent) {}

int RequestModel::rowCount(const QModelIndex &parent) const
{
    Q_UNUSED(parent);
    return m_requests.count();
}

QVariant RequestModel::data(const QModelIndex &index, int role) const
{
    if (!index.isValid() || index.row() < 0 || index.row() >= m_requests.count())
        return QVariant();

    const RequestItem &item = m_requests.at(index.row());
    switch (role) {
    case IdRole:        return item.id;
    case TitleRole:     return item.title;
    case DescriptionRole: return item.description;
    case AuthorRole:    return item.author;
    case CategoryRole:  return item.category;
    case TimeRole:      return item.time;
    case LocationRole:  return item.location;
    default:            return QVariant();
    }
}

QHash<int, QByteArray> RequestModel::roleNames() const
{
    QHash<int, QByteArray> roles;
    roles[IdRole]        = "id";
    roles[TitleRole]     = "title";
    roles[DescriptionRole] = "description";
    roles[AuthorRole]    = "author";
    roles[CategoryRole]  = "category";
    roles[TimeRole]      = "time";
    roles[LocationRole]  = "location";
    return roles;
}

void RequestModel::setRequests(const QList<RequestItem> &requests)
{
    beginResetModel();
    m_requests = requests;
    endResetModel();
}

QList<RequestItem> RequestModel::getRequests() const
{
    return m_requests;
}

void RequestModel::addRequest(const RequestItem &request)
{
    beginInsertRows(QModelIndex(), m_requests.size(), m_requests.size());
    m_requests.append(request);
    endInsertRows();
}

void RequestModel::removeRequest(int id)
{
    for (int i = 0; i < m_requests.size(); ++i) {
        if (m_requests[i].id == id) {
            beginRemoveRows(QModelIndex(), i, i);
            m_requests.removeAt(i);
            endRemoveRows();
            break;
        }
    }
}

void RequestModel::clear()
{
    beginResetModel();
    m_requests.clear();
    endResetModel();
}
QVariant RequestModel::get(int index) const {
    if (index < 0 || index >= m_requests.count()) {
        return QVariant();
    }
    // Возвращаем сам объект, QML сам разберётся со свойствами
    return QVariant::fromValue(m_requests.at(index));
}