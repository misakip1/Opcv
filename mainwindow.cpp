#include "mainwindow.h"
#include "ui_mainwindow.h"
#include"MyVideoCapture.h"
#include"tcpserver.h"
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow),is_close_(false),is_capture_(false)
{
    QFile style("E:\\Qt projet\\FileServer\\2.qss");

    if(style.open(QFile::ReadOnly))
    {
        qDebug() << "样式表打开成功！";
        QString s = style.readAll();
        this->setStyleSheet(s);
        style.close();
    }
    else
    {
        // 看这里！！！会告诉你为什么打不开
        qDebug() << "样式表打开失败：" << style.errorString();
    }

    ui->setupUi(this);
    time=new QTimer(this);
    time->setTimerType(Qt::PreciseTimer);
    time->setInterval(500);
    tcp_server=new TcpServer(ui->ip_edit->text(),ui->port_edit->text());
    tcp_thread=new QThread(this);
    tcp_server->moveToThread(tcp_thread);
    capture=new MyVideoCapture;
    video_thread=new QThread(this);
    capture->moveToThread(video_thread);
    connect(time,&QTimer::timeout,ui->capture_btn,&QPushButton::click);
    connect(ui->open_btn,&QPushButton::clicked,capture,&MyVideoCapture::videoExe);
    connect(ui->open_btn,&QPushButton::clicked,[&](){
        time->start();
    });
    connect(ui->capture_btn,&QPushButton::clicked,capture,&MyVideoCapture::capture_change);
    connect(ui->close_btn,&QPushButton::clicked,capture,&MyVideoCapture::close_change);
    connect(ui->port_edit,&QLineEdit::textChanged,tcp_server,&TcpServer::port_change);
    connect(tcp_thread,&QThread::started,tcp_server,&TcpServer::star);
    connect(capture,&MyVideoCapture::file_path,this,&MainWindow::changePaht);
    video_thread->start();
    tcp_thread->start();

    if(tcp_thread->isRunning())
    {
        qDebug()<<"网络线程开始工作"<<'\n';
    }
    ui->message_edit->appendPlainText(QString("开始监听端口:%1").arg(ui->port_edit->text()));
}

MainWindow::~MainWindow()
{
    if(video_thread->isRunning())
    {
        video_thread->wait();
        video_thread->quit();
    }
    if(tcp_thread->isRunning())
    {
        tcp_thread->wait();
        tcp_thread->quit();
    }
    delete ui;
}
void  MainWindow::changePaht(QString s)
{
    ui->path_edit->setText(s);
}
QString MainWindow::getMsgData()
{
    return ui->path_edit->text();
}

MainWindow *MainWindow::getInstance(QWidget *parent )
{
   static MainWindow*instance=new MainWindow(parent);
    return instance;
}


void MainWindow::on_capture_btn_clicked()
{
    is_capture_=1;
}


void MainWindow::on_close_btn_clicked()
{
    is_close_=1;
}


void MainWindow::on_chose_btn_clicked()
{
    QString path=QFileDialog::getOpenFileName(this,"打开图片文件发送","E:\\icon\\result","图片(*.jpg *.png)");
    ui->path_edit->setText(path);
}

