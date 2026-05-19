#ifndef FILESERVER_H
#define FILESERVER_H

#include <QObject>
#include"const.h"
class FileServer : public QObject
{
    Q_OBJECT
public:
    explicit FileServer(QTcpSocket* socket,QObject *parent = nullptr);
    void dealMsg();
    ~FileServer();
    void onReadyRead();
    void onDisconnected();
    void onBytesWritten();
    QTcpSocket* socket();
    void transferInfo();
    void transferData();

    QByteArray getFileContent(QString s);
signals:
    void del_socket();
private:
    QTcpSocket* socket_;
    qint64 m_fileInfoWriteBytes;

};

#endif // FILESERVER_H
