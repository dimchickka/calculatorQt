#include "mainwindow.h"
#include "ui_mainwindow.h"


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->label->clear();
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_0_clicked(){
    context.isDoubleClick = false;
    AddNumber adder;
    if(context.isMistake){adder.allClean(&context);}
    adder.add(&context, "0");

    ui->label->setText(QString::fromStdString(context.current));
}

void MainWindow::on_pushButton_1_clicked(){
    context.isDoubleClick = false;
    AddNumber adder;
    if(context.isMistake){adder.allClean(&context);}
    adder.add(&context, "1");
    ui->label->setText(QString::fromStdString(context.current));
}

void MainWindow::on_pushButton_2_clicked(){
    context.isDoubleClick = false;
    AddNumber adder;
    if(context.isMistake){adder.allClean(&context);}
    adder.add(&context, "2");
    ui->label->setText(QString::fromStdString(context.current));
}


void MainWindow::on_pushButton_3_clicked(){
    context.isDoubleClick = false;
    AddNumber adder;
    if(context.isMistake){adder.allClean(&context);}
    adder.add(&context, "3");
    ui->label->setText(QString::fromStdString(context.current));
}


void MainWindow::on_pushButton_4_clicked(){
    context.isDoubleClick = false;
    AddNumber adder;
    if(context.isMistake){adder.allClean(&context);}
    adder.add(&context, "4");
    ui->label->setText(QString::fromStdString(context.current));
}


void MainWindow::on_pushButton_5_clicked(){
    context.isDoubleClick = false;
    AddNumber adder;
    if(context.isMistake){adder.allClean(&context);}
    adder.add(&context, "5");
    ui->label->setText(QString::fromStdString(context.current));
}


void MainWindow::on_pushButton_6_clicked(){
    context.isDoubleClick = false;
    AddNumber adder;
    if(context.isMistake){adder.allClean(&context);}
    adder.add(&context, "6");
    ui->label->setText(QString::fromStdString(context.current));
}


void MainWindow::on_pushButton_7_clicked(){
    context.isDoubleClick = false;
    AddNumber adder;
    if(context.isMistake){adder.allClean(&context);}
    adder.add(&context, "7");
    ui->label->setText(QString::fromStdString(context.current));
}


void MainWindow::on_pushButton_8_clicked(){
    context.isDoubleClick = false;
    AddNumber adder;
    if(context.isMistake){adder.allClean(&context);}
    adder.add(&context, "8");
    ui->label->setText(QString::fromStdString(context.current));
}


void MainWindow::on_pushButton_9_clicked(){
    context.isDoubleClick = false;
    AddNumber adder;
    if(context.isMistake){adder.allClean(&context);}
    adder.add(&context, "9");
    ui->label->setText(QString::fromStdString(context.current));
}




void MainWindow::on_pushButton_clean_clicked(){
    context.isDoubleClick = false;
    AddNumber adder;
    if(context.isMistake){adder.allClean(&context);}
    adder.allClean(&context);
    ui->label->setText(QString::fromStdString(context.current));
}


void MainWindow::on_pushButton_del_clicked(){
    context.isDoubleClick = false;
    AddNumber adder;
    if(context.isMistake){adder.allClean(&context);}
    adder.lastDelete(&context);
    ui->label->setText(QString::fromStdString(context.current));
}


void MainWindow::on_pushButton_point_clicked(){
    context.isDoubleClick = false;
    AddNumber adder;
    if(context.isMistake){adder.allClean(&context);}
    adder.addSymbol(&context, ".");
    ui->label->setText(QString::fromStdString(context.current));
}




void MainWindow::on_pushButton_plus_clicked(){
    context.isDoubleClick = false;
    AddNumber adder;
    if(context.isMistake){adder.allClean(&context);}
    adder.addSymbol(&context, "+");
    ui->label->setText(QString::fromStdString(context.current));
}



void MainWindow::on_pushButton_minus_clicked(){
    context.isDoubleClick = false;
    AddNumber adder;
    if(context.isMistake){adder.allClean(&context);}
    adder.addSymbol(&context, "-");
    ui->label->setText(QString::fromStdString(context.current));
}


void MainWindow::on_pushButton_multiply_clicked(){
    context.isDoubleClick = false;
    AddNumber adder;
    if(context.isMistake){adder.allClean(&context);}
    adder.addSymbol(&context, "*");
    ui->label->setText(QString::fromStdString(context.current));
}


void MainWindow::on_pushButton_devide_clicked(){
    context.isDoubleClick = false;
    AddNumber adder;
    if(context.isMistake){adder.allClean(&context);}
    adder.addSymbol(&context, "/");
    ui->label->setText(QString::fromStdString(context.current));
}


void MainWindow::on_openBracket_clicked(){
    context.isDoubleClick = false;
    AddNumber adder;
    if(context.isMistake){adder.allClean(&context);}
    adder.add(&context, "(");
    ui->label->setText(QString::fromStdString(context.current));
}


void MainWindow::on_closeBracket_clicked(){
    context.isDoubleClick = false;
    AddNumber adder;
    if(context.isMistake){adder.allClean(&context);}
    adder.add(&context, ")");
    ui->label->setText(QString::fromStdString(context.current));
}


void MainWindow::on_pushButton_equally_clicked(){
    context.isDoubleClick = false;
    AddNumber counter;
    if(context.isMistake){counter.allClean(&context);}
    if(context.current != ""){
        counter.calculate(&context);
        ui->label->setText(QString::fromStdString(context.current));
    }
}


void MainWindow::on_pushButton_MRC_clicked(){
    if(context.isDoubleClick){
        context.memory = 0;
        context.isDoubleClick = false;
    }
    else{
        context.isDoubleClick = true;
        Memory memory;
        memory.show(&context);
        ui->label->setText(QString::fromStdString(context.current));
    }
}
// не хочет устанавливать текст из памяти в поле вывода

void MainWindow::on_pushButton_M_minus_clicked(){
    context.isDoubleClick = false;
    Memory memory;
    memory.subtract(&context);
    ui->label->setText(QString::fromStdString(context.current));
}


void MainWindow::on_pushButton_plus_2_clicked(){
    context.isDoubleClick = false;
    Memory memory;
    memory.add(&context);
    ui->label->setText(QString::fromStdString(context.current));
}

