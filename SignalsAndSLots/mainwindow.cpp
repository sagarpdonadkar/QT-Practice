#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    // connect(ui->horizontalSlider,SIGNAL(valueChanged(int)),
    //         ui->progressBar,SLOT(setValue(int))); //add relation between Horizontal bar and progressbar
    // disconnect(ui->horizontalSlider,SIGNAL(valueChanged(int)),
    //         ui->progressBar,SLOT(setValue(int))); // revoke connection between horizontalbar and progress bar
    connect(ui->Ignition, &QAbstractButton::clicked,
            this, &MainWindow::onIgnitionStart);

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::onIgnitionStart()
{
    m_ignitionStatus = !m_ignitionStatus;
    if(m_ignitionStatus)
    {
        ui->Ignition->setText("Ignition ON");
        statusBar()->showMessage("Ignition is ON");
    }
    else
    {
        ui->Ignition->setText("Ignition OFF");
        statusBar()->showMessage("Ignition is OFF");
        ui->Speed->setValue(0);
    }
}
void MainWindow::on_Acceleration_valueChanged(int value)
{
    if(m_ignitionStatus)
    {
        ui->Speed->setValue(value *2);
    }
}

