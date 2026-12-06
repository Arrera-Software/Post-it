#include "postitgui.h"
#include "ui_postitgui.h"

PostitGui::PostitGui(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::PostitGui)
    , dectOS()
    , objSetting(QStringLiteral("arrera_postit"))
    , theme(this)
    , tigerDemon(QStringLiteral("post-it"), QStringLiteral(VERSION), this)
    , linkAssistant(QStringLiteral("arrera_postit"), this)
{
    ui->setupUi(this);

    theme.setTheme(QStringLiteral("default"));

    setupConnections();

    linkAssistant.connectToServeur(QStringLiteral("ws://localhost:2026"));
}

PostitGui::~PostitGui()
{
    delete ui;
}

void PostitGui::show()
{
    QMainWindow::show();
    tigerDemon.checkUpdate();
}

void PostitGui::setupConnections()
{
    connect(&tigerDemon, &CTigerDemon::updateResult, this, [this](bool hasUpdate, const QString &newVersion) {
        Q_UNUSED(newVersion);
        if (hasUpdate) {
            QMessageBox::information(this,
                                     QStringLiteral("Arrera Post-it"),
                                     QStringLiteral("Une mise à jour d'Arrera Post-it est disponible"));
        }
    });

    connect(&linkAssistant, &CArreraClient::messageReceived, this, [this](const QString &message) {
        if (message.trimmed() == QLatin1String("stop")) {
            this->close();
        }
    });
}
