#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QDebug>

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

void MainWindow::on_PBnt1_clicked(){
    //QDebug() << "Кнопка 'Нарисовать линию' нажата!";

    // Получаем текст из текстового поля
    QString inputText = ui->lineIn->text();
    //QDebug() << "Введенный текст: " << inputText;
}
