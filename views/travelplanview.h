#ifndef TRAVELPLANVIEW_H
#define TRAVELPLANVIEW_H

#include <QWidget>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QLabel>
#include <QListWidget>
#include <QPushButton>

class TravelPlanView : public QWidget
{
    Q_OBJECT

public:
    explicit TravelPlanView(QWidget *parent = nullptr);
    ~TravelPlanView();

private:
    void setupUI();
    
    QVBoxLayout *mainLayout;
    QHBoxLayout *buttonLayout;
    QLabel *titleLabel;
    QListWidget *planList;
    QPushButton *addButton;
    QPushButton *editButton;
    QPushButton *removeButton;
};

#endif // TRAVELPLANVIEW_H