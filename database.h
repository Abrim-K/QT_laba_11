#ifndef DATABASE_H
#define DATABASE_H

#include <QList>
#include <QSqlDatabase>
#include <QString>
#include <QStringList>

struct Contact
{
    QString name;
    QString phone;
    QString email;
    QString group;
};

class Database
{
public:
    explicit Database(const QString &connectionName = QStringLiteral("phonebook"));
    ~Database();

    bool open(QString *error = nullptr);
    bool ensureSchema(QString *error = nullptr);
    bool seedIfEmpty(QString *error = nullptr);
    bool bulkInsert(const QList<Contact> &contacts, QString *error = nullptr);

    int contactCount() const;
    QStringList groups() const;
    QString firstPhone() const;

    QSqlDatabase connection() const;
    QString path() const { return m_path; }
    static QString defaultPath();

private:
    Q_DISABLE_COPY(Database)
    static void setError(QString *error, const QString &text);

    QString m_name;
    QString m_path;
};

#endif // DATABASE_H
