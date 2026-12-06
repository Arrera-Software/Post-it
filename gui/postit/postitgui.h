#ifndef POSTITGUI_H
#define POSTITGUI_H

#include <QMainWindow>
#include <QMessageBox>

#include "arrera_qt/arrera_theme.h"
#include "librairy/cdetectionos.h"
#include "librairy/csetting.h"
#include "librairy/csocketclient.h"
#include "updater/ctigerdemon.h"

#define VERSION "dev"

QT_BEGIN_NAMESPACE
namespace Ui {
class PostitGui;
}
QT_END_NAMESPACE

class PostitGui : public QMainWindow
{
    Q_OBJECT

public:
    explicit PostitGui(QWidget *parent = nullptr);
    ~PostitGui() override;
    void show();

private:
    void setupConnections();

private:
    Ui::PostitGui *ui;
    CDetectionOS dectOS;
    CSetting objSetting;
    Arrera_Theme theme;
    CTigerDemon tigerDemon;
    CArreraClient linkAssistant;
};

#endif // POSTITGUI_H
