#include "travelplanview.h"
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QLabel>
#include <QListWidget>
#include <QPushButton>
#include <QListWidgetItem>

TravelPlanView::TravelPlanView(QWidget *parent)
    : QWidget(parent)
{
    setupUI();
}

TravelPlanView::~TravelPlanView()
{
}

void TravelPlanView::setupUI()
{
    mainLayout = new QVBoxLayout(this);
    buttonLayout = new QHBoxLayout();
    
    titleLabel = new QLabel(tr("Travel Plan"));
    QFont titleFont = titleLabel->font();
    titleFont.setPointSize(16);
    titleFont.setBold(true);
    titleLabel->setFont(titleFont);
    
    planList = new QListWidget(this);
    planList->addItem(tr("Day 1: Arrival in Paris"));
    planList->addItem(tr("Day 2: Visit Eiffel Tower and Louvre Museum"));
    planList->addItem(tr("Day 3: Day trip to Versailles"));
    planList->addItem(tr("Day 4: Shopping and relaxation"));
    planList->addItem(tr("Day 5: Departure"));
    
    addButton = new QPushButton(tr("Add"), this);
    editButton = new QPushButton(tr("Edit"), this);
    removeButton = new QPushButton(tr("Remove"), this);
    
    buttonLayout->addWidget(addButton);
    buttonLayout->addWidget(editButton);
    buttonLayout->addWidget(removeButton);
    buttonLayout->addStretch();
    
    mainLayout->addWidget(titleLabel);
    mainLayout->addWidget(planList);
    mainLayout->addLayout(buttonLayout);
    
    setLayout(mainLayout);
}