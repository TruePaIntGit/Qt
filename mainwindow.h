#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QMediaPlayer>
#include <QMediaPlaylist>
#include <QStandardItemModel>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

    void loadFileToPlaylist(const QString& filename);

private slots:
    void on_pushButtonAdd_clicked();

    void on_pushButtonPlay_clicked();

    void on_pushButtonPause_clicked();

    void on_pushButtonMute_clicked();

    void on_horizontalSliderVolume_valueChanged(int value);

    void on_pushButtonStop_clicked();

    void on_player_positionChanged(qint64 position);

    void on_player_durationChanged(qint64 duration);

    void on_radioButtonRepeatToggled();


private:
    Ui::MainWindow *ui;
    QMediaPlayer* m_player;
    bool m_isUserScrubbing = false;
    QMediaPlaylist* m_playlist;
    QStandardItemModel* m_playlist_model;
    bool looped = false;
};
#endif // MAINWINDOW_H
