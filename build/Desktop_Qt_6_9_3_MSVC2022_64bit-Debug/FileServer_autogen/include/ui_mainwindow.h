/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QHBoxLayout *horizontalLayout;
    QTabWidget *tabWidget;
    QWidget *tab;
    QVBoxLayout *verticalLayout_2;
    QWidget *widget_2;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *open_btn;
    QPushButton *capture_btn;
    QPushButton *close_btn;
    QPushButton *chose_btn;
    QPushButton *start_btn;
    QWidget *widget_3;
    QGridLayout *gridLayout;
    QLabel *file_path;
    QLineEdit *path_edit;
    QLabel *pro_;
    QProgressBar *progressBar;
    QPushButton *restart;
    QWidget *widget_4;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_5;
    QSpacerItem *horizontalSpacer;
    QPlainTextEdit *message_edit;
    QWidget *tab_2;
    QVBoxLayout *verticalLayout;
    QWidget *widget;
    QFormLayout *formLayout;
    QLabel *label;
    QLineEdit *ip_edit;
    QLabel *label_2;
    QLineEdit *port_edit;
    QSpacerItem *verticalSpacer;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(630, 517);
        QFont font;
        font.setPointSize(12);
        MainWindow->setFont(font);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        horizontalLayout = new QHBoxLayout(centralwidget);
        horizontalLayout->setObjectName("horizontalLayout");
        tabWidget = new QTabWidget(centralwidget);
        tabWidget->setObjectName("tabWidget");
        tab = new QWidget();
        tab->setObjectName("tab");
        verticalLayout_2 = new QVBoxLayout(tab);
        verticalLayout_2->setObjectName("verticalLayout_2");
        widget_2 = new QWidget(tab);
        widget_2->setObjectName("widget_2");
        horizontalLayout_2 = new QHBoxLayout(widget_2);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        open_btn = new QPushButton(widget_2);
        open_btn->setObjectName("open_btn");

        horizontalLayout_2->addWidget(open_btn);

        capture_btn = new QPushButton(widget_2);
        capture_btn->setObjectName("capture_btn");

        horizontalLayout_2->addWidget(capture_btn);

        close_btn = new QPushButton(widget_2);
        close_btn->setObjectName("close_btn");

        horizontalLayout_2->addWidget(close_btn);

        chose_btn = new QPushButton(widget_2);
        chose_btn->setObjectName("chose_btn");

        horizontalLayout_2->addWidget(chose_btn);

        start_btn = new QPushButton(widget_2);
        start_btn->setObjectName("start_btn");

        horizontalLayout_2->addWidget(start_btn);


        verticalLayout_2->addWidget(widget_2);

        widget_3 = new QWidget(tab);
        widget_3->setObjectName("widget_3");
        gridLayout = new QGridLayout(widget_3);
        gridLayout->setObjectName("gridLayout");
        file_path = new QLabel(widget_3);
        file_path->setObjectName("file_path");

        gridLayout->addWidget(file_path, 0, 0, 1, 1);

        path_edit = new QLineEdit(widget_3);
        path_edit->setObjectName("path_edit");

        gridLayout->addWidget(path_edit, 0, 1, 1, 1);

        pro_ = new QLabel(widget_3);
        pro_->setObjectName("pro_");

        gridLayout->addWidget(pro_, 1, 0, 1, 1);

        progressBar = new QProgressBar(widget_3);
        progressBar->setObjectName("progressBar");
        progressBar->setValue(24);

        gridLayout->addWidget(progressBar, 1, 1, 1, 1);

        restart = new QPushButton(widget_3);
        restart->setObjectName("restart");

        gridLayout->addWidget(restart, 1, 2, 1, 1);


        verticalLayout_2->addWidget(widget_3);

        widget_4 = new QWidget(tab);
        widget_4->setObjectName("widget_4");
        horizontalLayout_3 = new QHBoxLayout(widget_4);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        label_5 = new QLabel(widget_4);
        label_5->setObjectName("label_5");

        horizontalLayout_3->addWidget(label_5);

        horizontalSpacer = new QSpacerItem(547, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer);


        verticalLayout_2->addWidget(widget_4);

        message_edit = new QPlainTextEdit(tab);
        message_edit->setObjectName("message_edit");

        verticalLayout_2->addWidget(message_edit);

        verticalLayout_2->setStretch(0, 1);
        verticalLayout_2->setStretch(1, 2);
        verticalLayout_2->setStretch(2, 1);
        verticalLayout_2->setStretch(3, 8);
        tabWidget->addTab(tab, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName("tab_2");
        verticalLayout = new QVBoxLayout(tab_2);
        verticalLayout->setObjectName("verticalLayout");
        widget = new QWidget(tab_2);
        widget->setObjectName("widget");
        formLayout = new QFormLayout(widget);
        formLayout->setObjectName("formLayout");
        label = new QLabel(widget);
        label->setObjectName("label");

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, label);

        ip_edit = new QLineEdit(widget);
        ip_edit->setObjectName("ip_edit");

        formLayout->setWidget(0, QFormLayout::ItemRole::FieldRole, ip_edit);

        label_2 = new QLabel(widget);
        label_2->setObjectName("label_2");

        formLayout->setWidget(1, QFormLayout::ItemRole::LabelRole, label_2);

        port_edit = new QLineEdit(widget);
        port_edit->setObjectName("port_edit");

        formLayout->setWidget(1, QFormLayout::ItemRole::FieldRole, port_edit);


        verticalLayout->addWidget(widget);

        verticalSpacer = new QSpacerItem(20, 397, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        tabWidget->addTab(tab_2, QString());

        horizontalLayout->addWidget(tabWidget);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        open_btn->setText(QCoreApplication::translate("MainWindow", "\346\211\223\345\274\200\346\221\204\345\203\217\345\244\264", nullptr));
        capture_btn->setText(QCoreApplication::translate("MainWindow", "\346\210\252\345\233\276", nullptr));
        close_btn->setText(QCoreApplication::translate("MainWindow", "\345\205\263\351\227\255\346\221\204\345\203\217\345\244\264", nullptr));
        chose_btn->setText(QCoreApplication::translate("MainWindow", "\351\200\211\346\213\251\346\226\207\344\273\266", nullptr));
        start_btn->setText(QCoreApplication::translate("MainWindow", "\345\220\257\345\212\250\346\234\215\345\212\241", nullptr));
        file_path->setText(QCoreApplication::translate("MainWindow", "\346\226\207\344\273\266\350\267\257\345\276\204", nullptr));
        pro_->setText(QCoreApplication::translate("MainWindow", "\345\217\221\351\200\201\350\277\233\345\272\246", nullptr));
        restart->setText(QCoreApplication::translate("MainWindow", "\351\207\215\347\275\256", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "\344\277\241\346\201\257\346\241\206", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QCoreApplication::translate("MainWindow", "\345\233\276\345\203\217\351\207\207\351\233\206\345\220\257\345\212\250\346\234\215\345\212\241", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "IP:", nullptr));
        ip_edit->setText(QCoreApplication::translate("MainWindow", "127.0.0.1", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Port:", nullptr));
        port_edit->setText(QCoreApplication::translate("MainWindow", "8888", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("MainWindow", "\350\256\276\347\275\256", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
