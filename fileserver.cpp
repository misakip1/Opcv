#include "fileserver.h"
#include"mainwindow.h"
FileServer::FileServer(QTcpSocket* socket,QObject *parent)
    : QObject{parent},socket_(socket)
{
    // 连接信号和槽

    socket_->setSocketOption(QAbstractSocket::SocketOption)
    connect(socket_, &QTcpSocket::readyRead, this, &FileServer::onReadyRead);   // 数据准备好时
    connect(socket_, &QTcpSocket::disconnected, this, &FileServer::onDisconnected); // 连接断开时
    //connect(socket_, &QTcpSocket::bytesWritten, this, &FileServer::onBytesWritten); // 数据写入时

    // 如果你想在 socket 关闭时做一些清理操作，也可以连接到 `del_socket` 信号
    connect(socket_, &QTcpSocket::disconnected, this, &FileServer::del_socket);  // 连接断开时
}
void FileServer::dealMsg()
{
    QDataStream fs(socket_);
   // fs.setByteOrder(QDataStream::LittleEndian);
    int msgType;
    fs>>msgType;
    qDebug()<<msgType<<'\n';
    //给ui发送收到的消息
    //emit msgInfo;
    transferInfo();

}
void FileServer::transferInfo()
{

    transferData();

}
void FileServer::transferData()
{
    //获取文件数据
    QString s=MainWindow::getInstance()->getMsgData();
    QByteArray jsonData=getFileContent(s);
    PacketHeader head;
    head.type = 0;
    head.len = jsonData.size();
    m_fileInfoWriteBytes = socket_->write((char*)&head, sizeof(head));
     qDebug() << "传输文件信息，大小: " << m_fileInfoWriteBytes;
   m_fileInfoWriteBytes=socket_->write(jsonData);
    // 打印日志：输出本次传输的文件信息大小（调试用）
    qDebug() << "传输文件信息，大小: " << m_fileInfoWriteBytes;
    qDebug() << "当前文件传输线程 id:" << QThread::currentThreadId();

}

QByteArray FileServer::getFileContent(QString imagePath)
{
    QFile file(imagePath);
    QFileInfo info(imagePath);

    if(!file.open(QIODevice::ReadOnly))
        return "";
    QByteArray imageBytes;
    while (!file.atEnd()) {
        imageBytes.append(file.read(1024));  // 每次读取 1KB
    }
    file.close();
    // 图片二进制 → base64
    QString base64 = imageBytes.toBase64();

    // 封装 JSON
    QJsonObject obj;
    obj["fileName"] = info.fileName();
    obj["fileSize"] = imageBytes.size();
    obj["data"] = base64;

    return QJsonDocument(obj).toJson();
}
FileServer::~FileServer()
{

}
void FileServer::onDisconnected()
{
    socket_->close();
    socket_->deleteLater();
     emit del_socket();

}
void FileServer::onReadyRead()
{
    dealMsg();
}
void FileServer::onBytesWritten()
{

}

QTcpSocket* FileServer::socket()
{
    return socket_;
}
