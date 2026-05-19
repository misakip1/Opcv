#include"myfileinfo.h"
MyFileInfo::MyFileInfo(QObject *parent)
{
    No = 0;
    fileSize = 0;
    progressByte = 0;
    bytesReceived = 0;

    fileName.clear();
    filePath.clear();
    progressStr.clear();
    localFile.clear();
}

MyFileInfo::MyFileInfo(const MyFileInfo &other)
{
    this->No = other.No;
    this->fileName = other.fileName;
    this->filePath = other.filePath;
    this->fileSize = other.fileSize;
    this->progressStr = other.progressStr;
    this->progressByte = other.progressByte;
    this->bytesReceived = other.bytesReceived;
    this->localFile = other.localFile;
}

MyFileInfo::~MyFileInfo()
{

}

void MyFileInfo::initReadData()
{
    // 重置接收状态
    bytesReceived = 0;
    progressByte = 0;
    progressStr.clear();

    // 路径与名称保留，只清空接收进度
}

MyFileInfo &MyFileInfo::operator=(const MyFileInfo &other)
{
    if (this == &other) {
        return *this;
    }
    No=other.No;                  // 文件序号
     fileName=other.fileName;       // 文件名
     filePath=other.filePath;       // 文件路径
     fileSize=other.fileSize;         // 文件大小
    progressStr= other.progressStr;     // 传输进度（0-100%）
     progressByte=other.progressByte;       // 已传输字节数
     bytesReceived=other.bytesReceived;    // 已接收字节数
     localFile=other.localFile;       // 本地保存路径
     return *this;
}
