#pragma once
#include <QString>
#include <QStringList>
#include <QFile>
#include <QMessageBox>
#include <QTextStream>
class Person{
private:
    QString _last_name;
    QString _name;
    QString _surname;
    QString _number_phone;
    QString _gender;
    QStringList _languages;
public:
    void save_to_file();
    Person(const QString &last_name, const QString &name, const QString &surname, const QString &number_phone, const QString &gender, const QStringList &languages);
};
