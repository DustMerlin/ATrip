#include "taskview.h"
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QLabel>
#include <QTableWidget>
#include <QPushButton>
#include <QHeaderView>

TaskView::TaskView(QWidget *parent)
    : QWidget(parent)
{
    setupUI();
}

TaskView::~TaskView()
{
}

void TaskView::setupUI()
{
    mainLayout = new QVBoxLayout(this);
    buttonLayout = new QHBoxLayout();
    
    titleLabel = new QLabel(tr("Task Management"));
    QFont titleFont = titleLabel->font();
    titleFont.setPointSize(16);
    titleFont.setBold(true);
    titleLabel->setFont(titleFont);
    
    taskTable = new QTableWidget(this);
    taskTable->setColumnCount(3);
    taskTable->setRowCount(5);
    
    // Set headers
    taskTable->setHorizontalHeaderItem(0, new QTableWidgetItem(tr("Task")));
    taskTable->setHorizontalHeaderItem(1, new QTableWidgetItem(tr("Status")));
    taskTable->setHorizontalHeaderItem(2, new QTableWidgetItem(tr("Due Date")));
    
    // Add sample data
    taskTable->setItem(0, 0, new QTableWidgetItem(tr("Book flight tickets")));
    taskTable->setItem(0, 1, new QTableWidgetItem(tr("Completed")));
    taskTable->setItem(0, 2, new QTableWidgetItem(tr("2023-06-01")));
    
    taskTable->setItem(1, 0, new QTableWidgetItem(tr("Reserve hotel")));
    taskTable->setItem(1, 1, new QTableWidgetItem(tr("Completed")));
    taskTable->setItem(1, 2, new QTableWidgetItem(tr("2023-06-05")));
    
    taskTable->setItem(2, 0, new QTableWidgetItem(tr("Get travel insurance")));
    taskTable->setItem(2, 1, new QTableWidgetItem(tr("In Progress")));
    taskTable->setItem(2, 2, new QTableWidgetItem(tr("2023-06-15")));
    
    taskTable->setItem(3, 0, new QTableWidgetItem(tr("Pack luggage")));
    taskTable->setItem(3, 1, new QTableWidgetItem(tr("Pending")));
    taskTable->setItem(3, 2, new QTableWidgetItem(tr("2023-06-25")));
    
    taskTable->setItem(4, 0, new QTableWidgetItem(tr("Check visa requirements")));
    taskTable->setItem(4, 1, new QTableWidgetItem(tr("Pending")));
    taskTable->setItem(4, 2, new QTableWidgetItem(tr("2023-06-10")));
    
    // Set column widths
    taskTable->horizontalHeader()->setSectionResizeMode(0, QHeaderView::Stretch);
    taskTable->horizontalHeader()->setSectionResizeMode(1, QHeaderView::ResizeToContents);
    taskTable->horizontalHeader()->setSectionResizeMode(2, QHeaderView::ResizeToContents);
    
    addTaskButton = new QPushButton(tr("Add Task"), this);
    removeTaskButton = new QPushButton(tr("Remove Task"), this);
    
    buttonLayout->addWidget(addTaskButton);
    buttonLayout->addWidget(removeTaskButton);
    buttonLayout->addStretch();
    
    mainLayout->addWidget(titleLabel);
    mainLayout->addWidget(taskTable);
    mainLayout->addLayout(buttonLayout);
    
    setLayout(mainLayout);
}