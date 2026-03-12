#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "Person.hpp"
#include <QRegularExpression>
#include <QMessageBox>
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow:: on_reset_clicked(){
    ui->last_name->clear();
    ui->name->clear();
    ui->surname->clear();
    ui->number_phone->clear();
    ui->man->setChecked(false);
    ui->women->setChecked(false);
    ui->English->setChecked(false);
    ui->Russian->setChecked(false);
    ui->French->setChecked(false);


    ui->last_name->setStyleSheet("");
    ui->name->setStyleSheet("");
    ui->surname->setStyleSheet("");
    ui->number_phone->setStyleSheet("");
    ui->man->setStyleSheet("");
    ui->women->setStyleSheet("");
    ui->English->setStyleSheet("");
    ui->Russian->setStyleSheet("");
    ui->French->setStyleSheet("");

}

void MainWindow:: on_save_clicked(){
    bool hasError = false;
    QStringList errors;
    QStringList validLanguages;
    QString validName;
    QString validLast_name;
    QString validSurname;
    QString validPhone_Number;
    QString validgender;
    QString Name = ui->name->text();
    QRegularExpression nameReg("^[А-ЯA-Z][a-zа-я]+$");
    // Проверка имени
    if (!Name.isEmpty() && nameReg.match(Name).hasMatch()){
        validName = Name;
        ui->name->setStyleSheet("");
    }
    else{
        hasError = true;
        errors << "• Имя должно начинаться с заглавной буквы, остальные строчные\n";
        ui->name->setStyleSheet("border: 1px solid red;");
    }
    QString Last_name = ui->last_name->text();
    // Проверка фамилии
    if(!Last_name.isEmpty() && nameReg.match(Last_name).hasMatch()){
        validLast_name = Last_name;
        ui->last_name->setStyleSheet("");
    }
    else{
        errors << "• Фамилия должна начинаться с заглавной буквы, остальные строчные\n";
        hasError = true;
        ui->last_name->setStyleSheet("border: 1px solid red;");
    }
    QString Surname = ui->surname->text();
    // Проверка отчетсва
    if (nameReg.match(Surname).hasMatch() || Surname.isEmpty()){
        ui->surname->setStyleSheet("");
        validSurname = Surname;
    }
    else{
        errors << "• Отчество должно начинаться с заглавной буквы, остальные строчные\n";
        hasError = true;
        ui->surname->setStyleSheet("border: 1px solid red;");
    }
    QString number = ui->number_phone->text();
    QRegularExpression numReg("^(\\+7|\\+395|\\+1)\\d{10}$");
    //Проверка номера телефона
    if (!number.isEmpty() && numReg.match(number).hasMatch()){
        ui->number_phone->setStyleSheet("");
        validPhone_Number = number;
    }
    else{
        errors << "• Номер телефона должен начинаться с: +7/+395/+1, после только 10 цифр\n";
        hasError = true;
        ui->number_phone->setStyleSheet("border: 1px solid red;");
    }
    // Проверка гендера
    if(ui->man->isChecked()){
        ui->man->setStyleSheet("");
        validgender = "Мужчина";

    }
    else if(ui->women->isChecked()){
        ui->women->setStyleSheet("");
        validgender = "Женщина";
    }
    if(!validgender.isEmpty()){
        ui->man->setStyleSheet("");
        ui->women->setStyleSheet("");
    }
    else{
        hasError = true;
        errors << "• Должен быть выбран хотя бы один пол\n";
        ui->man->setStyleSheet("border: 1px solid red;");
        ui->women->setStyleSheet("border: 1px solid red;");
    }
    //Проверка языков
    if(ui->English->isChecked()){
        ui->English->setStyleSheet("");
        validLanguages << "Английский";

    }
    if(ui->Russian->isChecked()){
        ui->Russian->setStyleSheet("");
        validLanguages << "Русский";
    }
    if(ui->French->isChecked()){
        ui->French->setStyleSheet("");
        validLanguages << "Французский";
    }
    if(!validLanguages.isEmpty()){
        ui->English->setStyleSheet("");
        ui->Russian->setStyleSheet("");
        ui->French->setStyleSheet("");
    }
    else{
        hasError = true;
        errors << "• Вы должны знать хоть бы один язык";
        ui->English->setStyleSheet("border: 1px solid red;");
        ui->French->setStyleSheet("border: 1px solid red;");
        ui->Russian->setStyleSheet("border: 1px solid red;");
    }

    if(hasError){
        QString messageError = "Проверить следующие поля:\n\n" + errors.join('\n');
        QMessageBox::warning(this, "Ошибка в анкете", messageError);
        return;

    }
    else{
        Person person(validLast_name, validName, validSurname, validPhone_Number, validgender, validLanguages);
        person.save_to_file();
    }

}












