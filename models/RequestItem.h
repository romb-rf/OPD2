#ifndef REQUESTITEM_H
#define REQUESTITEM_H

#include <QString>

struct RequestItem
{
    int id;
    QString title;
    QString description;
    QString author;   // email автора
    QString category;
    QString time;
    QString location;
};

#endif // REQUESTITEM_H