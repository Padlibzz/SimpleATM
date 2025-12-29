#include "mainwindow.h"
#include <QDebug>
#include <QFile>
#include <QTextStream>
#include "./ui_mainwindow.h"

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
void MainWindow::MenuUtama()
{
    QString path = "/home/padli/JOB/Project/SimpleAtm/Menu.html";
    QFile file(path);

    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        qDebug() << "file gagal di buka:" << path;
        qDebug() << "penybab:" << file.errorString();
    } else {
        QTextStream in(&file);
        QString HtmlConttent = in.readAll();
        file.close();
        ui->Display->setHtml(HtmlConttent);
    }
}

void MainWindow::MenuRegister(QString &name, int &key, double &saldo)
{
    QString value = GetDisplayValue();
    QTextStream ss(&value);

    QString path = "/home/padli/JOB/Project/SimpleAtm/MenuRegister.html";
    QFile file(path);

    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        qDebug() << "file gagal di buka:" << path;
        qDebug() << "penybab:" << file.errorString();
    } else {
        QTextStream in(&file);
        QString HtmlConttent = in.readAll();
        file.close();
        ui->Display->setHtml(HtmlConttent);
    }
}

QString MainWindow::GetDisplayValue()
{
    return ui->Display->toPlainText();
}
void MainWindow::CreateAccount(QString &name, int &key, double &saldo)
{
    QFile file("/home/padli/JOB/Project/SimpleAtm/UserData/data.txt");
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        qDebug() << "gagal membuat file di:";
        return;
    }

    QTextStream write(&file);
    write << "name: " << name << "\n";
    write << "key: " << key << "\n";
    write << "saldo: " << saldo << "\n";
    file.close();
}

void MainWindow::on_Display_textChanged() {}

void MainWindow::on_BTMenu_clicked()
{
    MenuUtama();
}

void MainWindow::InputText(const QString &input)
{
    if (ui->InputDisplay->text().isEmpty()) {
        ui->InputDisplay->setText(input);
    } else {
        ui->InputDisplay->setText(ui->InputDisplay->text() + input);
    }
}

void MainWindow::on_PasswordDisplay_textChanged(const QString &arg1) {}

void MainWindow::on_InputDisplay_textChanged(const QString &arg1) {}

void MainWindow::on_BT0_clicked()
{
    InputText("0");
}

void MainWindow::on_BT1_clicked()
{
    InputText("1");
}

void MainWindow::on_BT2_clicked()
{
    InputText("2");
}

void MainWindow::on_BT3_clicked()
{
    InputText("3");
}
void MainWindow::on_BT4_clicked()
{
    InputText("4");
}

void MainWindow::on_BT5_clicked()
{
    InputText("5");
}

void MainWindow::on_BT6_clicked()
{
    InputText("6");
}
void MainWindow::on_BT7_clicked()
{
    InputText("7");
}

void MainWindow::on_BT8_clicked()
{
    InputText("8");
}

void MainWindow::on_BT9_clicked()
{
    InputText("9");
}

void MainWindow::on_BTBackspace_clicked()
{
    QString text = ui->InputDisplay->text();

    if (!text.isEmpty()) {
        text.chop(1);
        ui->InputDisplay->setText(text);
    }
}
