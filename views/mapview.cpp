#include "mapview.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QGraphicsView>
#include <QGraphicsScene>
#include <QGraphicsRectItem>
#include <QGraphicsEllipseItem>

MapView::MapView(QWidget *parent)
    : QWidget(parent)
{
    setupUI();
}

MapView::~MapView()
{
}

void MapView::setupUI()
{
    mainLayout = new QVBoxLayout(this);
    
    titleLabel = new QLabel(tr("Map View"));
    QFont titleFont = titleLabel->font();
    titleFont.setPointSize(16);
    titleFont.setBold(true);
    titleLabel->setFont(titleFont);
    
    mapView = new QGraphicsView(this);
    mapScene = new QGraphicsScene(this);
    mapView->setScene(mapScene);
    
    // Create a simple representation of a map
    // In a real application, this would be replaced with actual map data
    mapScene->addRect(0, 0, 400, 300, QPen(Qt::black), QBrush(Qt::lightGray));
    
    // Add some sample points of interest
    QGraphicsEllipseItem *poi1 = mapScene->addEllipse(50, 50, 20, 20, QPen(Qt::red), QBrush(Qt::red));
    poi1->setToolTip(tr("Eiffel Tower"));
    
    QGraphicsEllipseItem *poi2 = mapScene->addEllipse(150, 100, 20, 20, QPen(Qt::blue), QBrush(Qt::blue));
    poi2->setToolTip(tr("Louvre Museum"));
    
    QGraphicsEllipseItem *poi3 = mapScene->addEllipse(300, 200, 20, 20, QPen(Qt::green), QBrush(Qt::green));
    poi3->setToolTip(tr("Notre-Dame Cathedral"));
    
    mainLayout->addWidget(titleLabel);
    mainLayout->addWidget(mapView);
    
    setLayout(mainLayout);
}