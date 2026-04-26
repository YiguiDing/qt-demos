#include <QProcess>
#include <QMessageBox>

#include "widget.h"
#include "./ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    
    // connect(信号发送者, SIGNAL(信号), 信号接收者, SLOT(槽函数))
    connect(
        // 使用信号和槽连接 '输入框' 的 'returnPressed信号' 和 '自己' 的 'on_confirm_clicked槽函数'
        ui->input, SIGNAL(returnPressed()), // 输入内容后按下回车键（Return键或Enter键），就会触发这个信号。
        this, SLOT(start_process()) // 这个槽函数会被调用。
    );

    // 新语法：connect(信号发送者, &发送者类::信号, 信号接收者, &接收者类::槽函数)
    connect(
        ui->cancle, &QPushButton::clicked,
        this, &Widget::cancle
    );

    // 使用 lambda 作为槽，代码更简洁
    connect(
        ui->find, &QPushButton::clicked,
        [this](){
            QMessageBox::information(this,"提示","功能暂未实现");
        }
    );
}

Widget::~Widget()
{
    delete ui;
}

void Widget::on_confirm_clicked() // 自动新增的槽函数实现
{
    QString program = ui->input->text(); // 获取输入框中的程序名称
    QProcess *porcess  = new QProcess(this);  // 创建一个新的进程对象
    porcess->start(program); // 启动指定的程序
}

void Widget::start_process() // 新增的槽函数实现
{
    QString program = ui->input->text(); // 获取输入框中的程序名称
    QProcess *porcess  = new QProcess(this);  // 创建一个新的进程对象
    porcess->start(program); // 启动指定的程序
}

void Widget::cancle()
{
    this->close();
}

