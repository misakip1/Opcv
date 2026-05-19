#include "tcpserver.h"



TcpServer::TcpServer(QString ip, QString port,  QObject *parent):QObject(parent),ip_(ip),port_(port)
{



}

void TcpServer::star()
{
    if(!server)
    server= std::make_shared<QTcpServer>();
    server->listen(QHostAddress::Any, std::stoi(port_.toStdString()));
    if(!server->isListening())
    {
        std::cout<<"监听错误"<<std::endl;
        return;
    }
    qDebug()<<"监听端口："<<port_<<'\n';
    connect(server.get(),&QTcpServer::newConnection,this, &TcpServer::onNewConnection);

}
void TcpServer::onNewConnection()
{
    auto *socket =server->nextPendingConnection();
    qDebug()<<"有连接进来"<<'\n';
    if(!socket)
        return;
    std::shared_ptr<FileServer> socket_=std::make_shared<FileServer>(socket);
    QMutexLocker locker(&mutex_);
    sockets_.push_back(socket_);
    connect(socket_.get(),&FileServer::del_socket,this,&TcpServer::onClientDisconnected);

}

TcpServer::~TcpServer()
{
     QMutexLocker locker(&mutex_);
    clear();
}

void TcpServer::onClientDisconnected()
{

    QMutexLocker locker(&mutex_);
    for(auto it=sockets_.begin();it!=sockets_.end();it++)
    {
        if(it->get()==qobject_cast<FileServer*>(sender()))
        {
            qDebug()<<"释放连接";
            sockets_.erase(it);
            break;
        }
    }
}

void TcpServer::clear()
{
    if (server->isListening()) {
        server->close();
    }
    QMutexLocker locker(&mutex_);
    for (auto& session : sockets_) {
        if (session) {
            // 优雅断开：等待数据发送完再关闭
            auto* socket = session->socket();
            if (socket->state() == QTcpSocket::ConnectedState) {
                socket->disconnectFromHost();
            }
        }
    }
    sockets_.clear();
}

void TcpServer::port_change(const QString& s)
{
    port_=s;
    clear();
    star();
}
