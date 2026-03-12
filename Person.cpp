#include "Person.hpp"
Person::Person(const QString &last_name, const QString &name, const QString &surname, const QString &number_phone, const QString &gender, const QStringList &languages){
    _last_name = last_name;
    _name = name;
    _surname = surname;
    _number_phone = number_phone;
    _gender = gender;
    _languages = languages;

}

void Person:: save_to_file(){
    QFile file("result.txt");
    if (!file.open(QIODevice::Append|QIODevice::Text)){
        QMessageBox::critical(nullptr, "Ошибка", "Не удалось открыть файл");
        return;
    }
    else{
        QTextStream out(&file);
        out << "Фамилия: " << _last_name<< "\n";
        out << "Имя: "<< _name << "\n";
        out << "Отчество: "<< _surname << "\n";
        out << "Номер телефона: "<< _number_phone<< "\n";
        out << "Пол: " << _gender<< "\n";
        out << "Языки: \n";
        for (const QString& el : _languages){
            out << "- " << el << "\n";
        }

        out << "                            \n";

        QMessageBox::information(nullptr, "", "Данные сохранены");
    }

}
