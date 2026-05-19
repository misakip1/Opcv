#ifndef MYFILEINFO_H
#define MYFILEINFO_H

#include <QObject>
#include"const.h"
class MyFileInfo : public QObject
{
    Q_OBJECT
public:
    // 构造/拷贝/析构
    explicit MyFileInfo(QObject *parent = nullptr);
    MyFileInfo(const MyFileInfo& other);
    ~MyFileInfo();

    // 文件元信息
    int No;                  // 文件序号
    QString fileName;        // 文件名
    QString filePath;       // 文件路径
    qint64 fileSize;         // 文件大小
    QString progressStr;     // 传输进度（0-100%）
    long progressByte;       // 已传输字节数
    qint64 bytesReceived;    // 已接收字节数
    QString localFile;       // 本地保存路径

    void initReadData();
    MyFileInfo& operator=(const MyFileInfo& other);

};

#endif // MYFILEINFO_H
