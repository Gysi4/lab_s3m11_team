#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <cmath>

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    firstNumber = 0;
    operation = "";
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_0_clicked()
{
    ui->lineEdit->setText(ui->lineEdit->text() + "0");
}

void MainWindow::on_pushButton_1_clicked()
{
    ui->lineEdit->setText(ui->lineEdit->text() + "1");
}

void MainWindow::on_pushButton_2_clicked()
{
    ui->lineEdit->setText(ui->lineEdit->text() + "2");
}

void MainWindow::on_pushButton_3_clicked()
{
    ui->lineEdit->setText(ui->lineEdit->text() + "3");
}

void MainWindow::on_pushButton_4_clicked()
{
    ui->lineEdit->setText(ui->lineEdit->text() + "4");
}

void MainWindow::on_pushButton_5_clicked()
{
    ui->lineEdit->setText(ui->lineEdit->text() + "5");
}

void MainWindow::on_pushButton_6_clicked()
{
    ui->lineEdit->setText(ui->lineEdit->text() + "6");
}

void MainWindow::on_pushButton_7_clicked()
{
    ui->lineEdit->setText(ui->lineEdit->text() + "7");
}

void MainWindow::on_pushButton_8_clicked()
{
    ui->lineEdit->setText(ui->lineEdit->text() + "8");
}

void MainWindow::on_pushButton_9_clicked()
{
    ui->lineEdit->setText(ui->lineEdit->text() + "9");
}

void MainWindow::on_pushButton_dot_clicked()
{
    if (!ui->lineEdit->text().contains("."))
    {
        ui->lineEdit->setText(ui->lineEdit->text() + ".");
    }
}

void MainWindow::on_pushButton_plus_clicked()
{
    bool ok;
    firstNumber = ui->lineEdit->text().toDouble(&ok);
    if (!ok)
    {
        QMessageBox::information(0, "Ошибка", "Введите число!");
        return;
    }
    operation = "+";
    ui->lineEdit->clear();
}

void MainWindow::on_pushButton_minus_clicked()
{
    bool ok;
    firstNumber = ui->lineEdit->text().toDouble(&ok);
    if (!ok)
    {
        QMessageBox::information(0, "Ошибка", "Введите число!");
        return;
    }
    operation = "-";
    ui->lineEdit->clear();
}

void MainWindow::on_pushButton_multiply_clicked()
{
    bool ok;
    firstNumber = ui->lineEdit->text().toDouble(&ok);
    if (!ok)
    {
        QMessageBox::information(0, "Ошибка", "Введите число!");
        return;
    }
    operation = "*";
    ui->lineEdit->clear();
}

void MainWindow::on_pushButton_divide_clicked()
{
    bool ok;
    firstNumber = ui->lineEdit->text().toDouble(&ok);
    if (!ok)
    {
        QMessageBox::information(0, "Ошибка", "Введите число!");
        return;
    }
    operation = "/";
    ui->lineEdit->clear();
}

void MainWindow::on_pushButton_root_clicked()
{
    bool ok;
    firstNumber = ui->lineEdit->text().toDouble(&ok);
    if (!ok)
    {
        QMessageBox::information(0, "Ошибка", "Введите число!");
        return;
    }
    operation = "root";
    ui->lineEdit->clear();
}

void MainWindow::on_pushButton_equal_clicked()
{
    bool ok;
    double secondNumber = ui->lineEdit->text().toDouble(&ok);
    if (!ok)
    {
        QMessageBox::information(0, "Ошибка", "Введите число!");
        return;
    }

    double result = 0;

    if (operation == "+")
    {
        result = firstNumber + secondNumber;
    }
    else if (operation == "-")
    {
        result = firstNumber - secondNumber;
    }
    else if (operation == "*")
    {
        result = firstNumber * secondNumber;
    }
    else if (operation == "/")
    {
        if (secondNumber == 0)
        {
            QMessageBox::information(0, "Ошибка", "На ноль делить нельзя!");
            return;
        }
        result = firstNumber / secondNumber;
    }
    else if (operation == "root")
    {
        int n = (int)secondNumber;
        if (n != secondNumber || n <= 0)
        {
            QMessageBox::information(0, "Ошибка", "Степень корня должна быть целым положительным числом!");
            return;
        }
        if (firstNumber < 0 && n % 2 == 0)
        {
            QMessageBox::information(0, "Ошибка", "Корень четной степени из отрицательного числа не существует!");
            return;
        }
        if (firstNumber < 0)
        {
            result = -pow(-firstNumber, 1.0 / secondNumber);
        }
        else
        {
            result = pow(firstNumber, 1.0 / secondNumber);
        }
    }
    else
    {
        QMessageBox::information(0, "Ошибка", "Сначала выберите действие!");
        return;
    }

    QString tmp;
    tmp.setNum(result);
    ui->lineEdit->setText(tmp);
    firstNumber = result;
    operation = "";
}

void MainWindow::on_pushButton_sqrt_clicked()
{
    bool ok;
    double x = ui->lineEdit->text().toDouble(&ok);
    if (!ok || x < 0)
    {
        QMessageBox::information(0, "Ошибка", "Введите неотрицательное число!");
        return;
    }

    double result = sqrt(x);
    QString tmp;
    tmp.setNum(result);
    ui->lineEdit->setText(tmp);
}

void MainWindow::on_pushButton_sin_clicked()
{
    bool ok;
    double x = ui->lineEdit->text().toDouble(&ok);
    if (!ok)
    {
        QMessageBox::information(0, "Ошибка", "Введите число!");
        return;
    }

    double result = sin(x);
    QString tmp;
    tmp.setNum(result);
    ui->lineEdit->setText(tmp);
}

void MainWindow::on_pushButton_factorial_clicked()
{
    bool ok;
    int n = ui->lineEdit->text().toInt(&ok);
    if (!ok || n < 0 || n > 170)
    {
        QMessageBox::information(0, "Ошибка", "Введите целое число от 0 до 170!");
        return;
    }

    double result = 1;
    for (int i = 1; i <= n; i++)
    {
        result = result * i;
    }

    QString tmp;
    tmp.setNum(result);
    ui->lineEdit->setText(tmp);
}

void MainWindow::on_pushButton_clear_clicked()
{
    ui->lineEdit->clear();
    firstNumber = 0;
    operation = "";
}

void MainWindow::on_pushButton_backspace_clicked()
{
    QString text = ui->lineEdit->text();
    text.chop(1);
    ui->lineEdit->setText(text);
}
