#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE
class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

    QString GetDisplayValue();
    void CreateAccount(QString &name, int &key, double &saldo);
    void InputText(const QString &input);
    void MenuUtama();
    void MenuRegister(QString &name, int &key, double &saldo);

private slots:

    void on_Display_textChanged();
    void on_BTMenu_clicked();

    void on_PasswordDisplay_textChanged(const QString &arg1);

    void on_InputDisplay_textChanged(const QString &arg1);

    void on_BT0_clicked();
    void on_BT1_clicked();
    void on_BT2_clicked();
    void on_BT3_clicked();
    void on_BT4_clicked();
    void on_BT5_clicked();
    void on_BT6_clicked();
    void on_BT7_clicked();
    void on_BT8_clicked();
    void on_BT9_clicked();

    void on_BTBackspace_clicked();

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
