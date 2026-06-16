#include "mainwindow.h"
#include "ui_mainwindow.h"
#include<QMessageBox>
#include<qlogging.h> // header for logger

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

void MainWindow::on_pushButton_clicked()
{
    // QMessageBox::about(this,"My Title", "This is my custom message"); // Message box class
    /* Below is the list of messages
    void about                  Gives custom about message
    void aboutQT                Gives information of QT
    StandardButton critical     Gives Critical information
    StandardButton information  Gives Information box
    StandardButton question     Ask Question to user in the form of Yes No
    StandardButton warning      Gives Warning message */

    QMessageBox::StandardButton response = QMessageBox::question(this,"My Title", "This is my custom Message",
                                                                 QMessageBox::Yes | QMessageBox::No);

    if(response == QMessageBox::Yes)
    {
        QApplication::quit(); // quit the application
    }
    else
    {
        qDebug() << "input is No"; // it is like cout in c++
    }

}

