#ifndef MYVIDEOCAPTURE_H
#define MYVIDEOCAPTURE_H

#include <QObject>
#include"const.h"
class MyVideoCapture:public QObject
{
    Q_OBJECT
public:
    MyVideoCapture(QObject*parent=nullptr);
    void videoExe();
    void close_change();
    void capture_change();
signals:
    void file_path(QString);
private:
    bool is_close_;
    bool is_capture_;//截屏
};

#endif // MYVIDEOCAPTURE_H
