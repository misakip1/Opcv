#ifndef TCPSERVER_H
#define TCPSERVER_H

#include <QObject>
#include"const.h"
#include"fileserver.h"
class TcpServer : public QObject
{
    Q_OBJECT
public:
     TcpServer(QString ,QString,QObject *parent=nullptr);
    void star();
     void onNewConnection();
     ~TcpServer();
     void onClientDisconnected();
     void clear();
     void port_change(const QString& s);
 signals:
private:
    std::shared_ptr<QTcpServer> server;
    std::vector<std::shared_ptr<FileServer>> sockets_;
    QString ip_;
    QString port_;
    QMutex mutex_;


};

#endif // TCPSERVER_H
