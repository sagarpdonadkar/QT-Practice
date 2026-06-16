#include<QApplication> // most important library in QT
#include<qLabel>
int main(int argc, char* argv[])
{
    QApplication app(argc, argv);
    // whatever code have been writtern here will be QT code
    QLabel *label = new QLabel("Hello World"); // Create lable with name of Hello world
    label->setWindowTitle("My First App"); // Window name set
    label->resize(400,400); // layout of window
    label->show(); // to show label in window
    return app.exec();
}