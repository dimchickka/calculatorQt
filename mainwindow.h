#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include <QMainWindow>
#include"entrypoint.h"
QT_BEGIN_NAMESPACE

namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    Context context;
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_pushButton_0_clicked();

  //  void on_pushButton_1_clicked();

  //  void on_pushButton_2_clicked();

  //  void on_pushButton_3_clicked();

  //  void on_pushButton_4_clicked();

  //  void on_pushButton_5_clicked();

 //   void on_pushButton_6_clicked();

  //  void on_pushButton_7_clicked();

   // void on_pushButton_8_clicked();

   // void on_pushButton_9_clicked();

    void on_pushButton_2_clicked();

    void on_pushButton_3_clicked();

    void on_pushButton_4_clicked();

    void on_pushButton_5_clicked();

    void on_pushButton_6_clicked();

    void on_pushButton_7_clicked();

    void on_pushButton_8_clicked();

    void on_pushButton_9_clicked();

    void on_pushButton_1_clicked();

    void on_pushButton_clean_clicked();

    void on_pushButton_del_clicked();

    void on_pushButton_point_clicked();

    void on_pushButton_plus_clicked();

    void on_pushButton_minus_clicked();

    void on_pushButton_multiply_clicked();

    void on_pushButton_devide_clicked();

    void on_openBracket_clicked();

    void on_closeBracket_clicked();

    void on_pushButton_equally_clicked();

    void on_pushButton_MRC_clicked();

    void on_pushButton_M_minus_clicked();

    void on_pushButton_plus_2_clicked();

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
