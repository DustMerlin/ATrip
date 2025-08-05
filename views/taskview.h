#ifndef TASKVIEW_H
#define TASKVIEW_H

#include <QWidget>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QLabel>
#include <QTableWidget>
#include <QPushButton>
#include <QCheckBox>

class TaskView : public QWidget
{
    Q_OBJECT

public:
    explicit TaskView(QWidget *parent = nullptr);
    ~TaskView();

private:
    void setupUI();
    
    QVBoxLayout *mainLayout;
    QHBoxLayout *buttonLayout;
    QLabel *titleLabel;
    QTableWidget *taskTable;
    QPushButton *addTaskButton;
    QPushButton *removeTaskButton;
};

#endif // TASKVIEW_H