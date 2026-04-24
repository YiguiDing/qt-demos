#include <QApplication> // qt程序必须包含的头文件
#include <QWidget>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QWidget *window = new QWidget();
    window->setWindowTitle("Hello World");
    window->show();
    
    return app.exec();
}