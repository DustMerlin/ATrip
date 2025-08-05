#ifndef MAPVIEW_H
#define MAPVIEW_H

#include <QWidget>
#include <QVBoxLayout>
#include <QLabel>
#include <QGraphicsView>
#include <QGraphicsScene>

class MapView : public QWidget
{
    Q_OBJECT

public:
    explicit MapView(QWidget *parent = nullptr);
    ~MapView();

private:
    void setupUI();
    
    QVBoxLayout *mainLayout;
    QLabel *titleLabel;
    QGraphicsView *mapView;
    QGraphicsScene *mapScene;
};

#endif // MAPVIEW_H