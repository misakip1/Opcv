#include "MyVideoCapture.h"



MyVideoCapture::MyVideoCapture(QObject *parent):QObject(parent),is_close_(false),is_capture_(false)
{

}

void MyVideoCapture::videoExe()
{
    cv::VideoCapture cp(0);
    cv::Mat frame,src;
    if(!cp.isOpened())
    {

        return;
    }
    cp>>frame;
    cv::VideoWriter wr("file.mp4",cv::VideoWriter::fourcc('m','p','4','v'),30,frame.size(),true);
    while(1)
    {
        cp>>frame;
        if(frame.empty()||is_close_)
        {
            std::cout<<"视频读取结束"<<std::endl;
            break;
        }
        if(is_capture_)
        {
            is_capture_=0;
            cp>>src;
            QDateTime time=QDateTime::currentDateTime();
            QString time_=time.toString("yyyy-MM-dd-hh-mm-ss");
            QString path="E:\\icon\\result\\"+time_+".jpg";
            emit file_path(path);
            cv::imwrite(path.toStdString(),src);
            cv::waitKey(20);

        }
        cv::imshow("video",frame);
        int key=cv::waitKey(20);
        if(key==27)
            break;
    }
    cp.release();
    cv::destroyAllWindows();
    is_close_=0;
}

void MyVideoCapture::close_change()
{
     is_close_=1;
}

void MyVideoCapture::capture_change()
{
    is_capture_=1;
}
