#include "mainwindow.h"

#include <QWidget>
#include <QLineEdit>
#include <QPushButton>
#include <QLabel>
#include <QCheckBox>
#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QGroupBox>
#include <QString>
#include <QList>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    QWidget *centralWidget = new QWidget(this);
    setCentralWidget(centralWidget);

    QVBoxLayout *mainLayout = new QVBoxLayout(centralWidget);

    QGroupBox *swapGroup = new QGroupBox("Перекидыватель текста");

    QHBoxLayout *swapLayout = new QHBoxLayout(swapGroup);

    QLineEdit *lineEdit1 = new QLineEdit();
    QLineEdit *lineEdit2 = new QLineEdit();

    QPushButton *swapButton = new QPushButton("→");

    lineEdit1->setPlaceholderText("Первое значение");
    lineEdit2->setPlaceholderText("Второе значение");

    swapLayout->addWidget(lineEdit1);
    swapLayout->addWidget(swapButton);
    swapLayout->addWidget(lineEdit2);

    connect(swapButton, &QPushButton::clicked, this,
            [lineEdit1, lineEdit2, swapButton]() {

        QString temp = lineEdit1->text();

        lineEdit1->setText(lineEdit2->text());
        lineEdit2->setText(temp);

        if (swapButton->text() == "→")
        {
            swapButton->setText("←");
        }
        else
        {
            swapButton->setText("→");
        }
    });

    mainLayout->addWidget(swapGroup);

    QGroupBox *checkGroup = new QGroupBox("Управление виджетами");

    QVBoxLayout *checkLayout = new QVBoxLayout(checkGroup);
    QLabel *label = new QLabel("Это текстовая надпись");

    QLineEdit *input = new QLineEdit();
    input->setPlaceholderText("Поле ввода");

    QPushButton *extraButton = new QPushButton("Дополнительная кнопка");

    QCheckBox *check1 = new QCheckBox("Показать надпись");
    QCheckBox *check2 = new QCheckBox("Показать поле ввода");
    QCheckBox *check3 = new QCheckBox("Показать кнопку");

    check1->setChecked(true);
    check2->setChecked(true);
    check3->setChecked(true);

    QHBoxLayout *row1 = new QHBoxLayout();
    row1->addWidget(check1);
    row1->addWidget(label);

    QHBoxLayout *row2 = new QHBoxLayout();
    row2->addWidget(check2);
    row2->addWidget(input);

    QHBoxLayout *row3 = new QHBoxLayout();
    row3->addWidget(check3);
    row3->addWidget(extraButton);

    checkLayout->addLayout(row1);
    checkLayout->addLayout(row2);
    checkLayout->addLayout(row3);

    mainLayout->addWidget(checkGroup);


    QList<QCheckBox*> checks = {check1, check2, check3};

    QList<QWidget*> widgets = {label, input, extraButton};

    for (int i = 0; i < checks.size(); i++)
    {
        connect(checks[i], &QCheckBox::toggled, this,
                [widgets, i](bool checked) {

            widgets[i]->setVisible(checked);

        });
    }

    setWindowTitle("Практическая работа Qt");
    resize(650, 350);
}

MainWindow::~MainWindow()
{
}



