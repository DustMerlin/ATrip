#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTabWidget>

class TravelPlanView;
class MapView;
class TaskView;

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private:
    void setupUI();
    
    QTabWidget *tabWidget;
    TravelPlanView *travelPlanView;
    MapView *mapView;
    TaskView *taskView;
};
#endif // MAINWINDOW_H