#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include"const.h"
class MyVideoCapture;
class TcpServer;
QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    QString getMsgData();
    static MainWindow*getInstance(QWidget *parent = nullptr);
    void changePaht(QString s);
private slots:
    void on_capture_btn_clicked();

    void on_close_btn_clicked();

    void on_chose_btn_clicked();

private:
    Ui::MainWindow *ui;
    bool is_close_;
    bool is_capture_;//截屏
    MyVideoCapture*capture;
    QThread*video_thread;
    TcpServer*tcp_server;
    QThread*tcp_thread;
    QTimer* time;

};
#endif // MAINWINDOW_H
