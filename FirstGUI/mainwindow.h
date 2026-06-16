#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow; // include MainWindow UI namespcase that is mainwindow.ui
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT //MOC This convert header into equivalent c++ code

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private slots:
    void on_pushButton_clicked();

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
