#include "mainwindow.h"
#include "views/travelplanview.h"
#include "views/mapview.h"
#include "views/taskview.h"
#include <QTabWidget>
#include <QVBoxLayout>
#include <QWidget>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , tabWidget(new QTabWidget(this))
{
    setupUI();
}

MainWindow::~MainWindow()
{
}

void MainWindow::setupUI()
{
    setWindowTitle(tr("ATrip - Travel Planner"));
    resize(1024, 768);
    
    // Create views
    travelPlanView = new TravelPlanView(this);
    mapView = new MapView(this);
    taskView = new TaskView(this);
    
    // Add tabs
    tabWidget->addTab(travelPlanView, tr("Travel Plan"));
    tabWidget->addTab(mapView, tr("Map"));
    tabWidget->addTab(taskView, tr("Tasks"));
    
    setCentralWidget(tabWidget);
}