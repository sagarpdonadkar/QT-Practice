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
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private slots:
    void onIgnitionStart();

    void on_Acceleration_valueChanged(int value);

private:
    Ui::MainWindow *ui;
    bool m_ignitionStatus = false;
};
#endif // MAINWINDOW_H
