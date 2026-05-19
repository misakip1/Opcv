#ifndef CONST_H
#define CONST_H
#include<iostream>
#include<QMessageBox>
#include<QFileDialog>
#include<QFileInfo>
#include<QPixmap>
#include<QImage>
#include<QDateTime>
#include<QTcpServer>
#include<QTcpSocket>
#include<QString>
#include<QThread>
#include<vector>
#include<QProcess>
#include<QMutex>
#include<QJsonObject>
#include<QJsonDocument>
#include<QMutexLocker>
#include<QTimer>
#include<opencv2/opencv.hpp>
#include<opencv2/core/core.hpp>
#include<opencv2/video/video.hpp>
enum MsgType
{
    FileInfo=0,   // 0: 文件信息请求/响应
    FileData=1    // 1: 文件数据请求/响应
};
struct PacketHeader
{
    quint32 len;      // 后面 JSON 数据的长度
     quint32 type;      // 0=图片信息+数据
};
const int typeMsgSize = sizeof(MsgType);

#endif // CONST_H
