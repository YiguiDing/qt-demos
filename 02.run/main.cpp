#include <QApplication> // qt程序必须包含的头文件
#include <QWidget>
#include <QLabel>
#include <QLineEdit>
#include <QPushButton>
#include <QHBoxLayout>
#include <QVBoxLayout>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QLabel *label1 = new QLabel("label1");

    QLineEdit *input1 = new QLineEdit("input1");
    QPushButton *button1 = new QPushButton("btn1");

    QPushButton *button2 = new QPushButton("btn2");
    QPushButton *button3 = new QPushButton("btn3");
    QPushButton *button4 = new QPushButton("btn4");

    QHBoxLayout *layout1 = new QHBoxLayout();
    layout1->addWidget(input1);
    layout1->addWidget(button1);

    QHBoxLayout *layout2 = new QHBoxLayout();
    layout2->addWidget(button2);
    layout2->addWidget(button3);
    layout2->addWidget(button4);

    QVBoxLayout *mainLayout = new QVBoxLayout();
    mainLayout->addWidget(label1);
    mainLayout->addLayout(layout1);
    mainLayout->addLayout(layout2);
    

    QWidget *window = new QWidget();
    window->setWindowTitle("run");
    window->setLayout(mainLayout);
    window->show();
    
    return app.exec();
}