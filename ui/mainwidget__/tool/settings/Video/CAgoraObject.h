#pragma once
#include <QObject>
#include <memory>

#include "IAgoraRtcEngine.h"

//防止RENDER_MODE_TYPE错误
#include "AgoraMediaBase.h"
using namespace agora::media::base;



using namespace agora;
using namespace agora::rtc;

class CAgoraObject:public QObject
{
    Q_OBJECT

public:
    CAgoraObject();
    ~CAgoraObject();

    //初始化UI
    int initUI();

    //加入频道
    int joinChannel(/*const QString& key,*/ const QString& channel, uint uid);

    //本地视频预览
    BOOL LocalVideoPreview(HWND hVideoWnd, BOOL bPreviewOn, RENDER_MODE_TYPE renderType = RENDER_MODE_TYPE::RENDER_MODE_FIT);
    BOOL RemoteVideoRender(uid_t uid, HWND hVideoWnd, RENDER_MODE_TYPE renderType = RENDER_MODE_TYPE::RENDER_MODE_HIDDEN);


signals:
    void sender_videoStopped();
    void sender_joinedChannelSuccess(const QString& qsChannel, unsigned int uid, int elapsed);
    void sender_userJoined(unsigned int uid, int elapsed);
    void sender_userOffline(unsigned int uid, USER_OFFLINE_REASON_TYPE reason);
    void sender_firstLocalVideoFrame(int width, int height, int elapsed);
    void sender_firstRemoteVideoDecoded(unsigned int uid, int width, int height, int elapsed);
    void sender_firstRemoteVideoFrameDrawn(unsigned int uid, int width, int height, int elapsed);
    void sender_localVideoStats(const LocalVideoStats& stats);
    void sender_remoteVideoStats(const RemoteVideoStats& stats);
    void sender_rtcStats(const RtcStats& stats);
    void sender_lastmileQuality(int quality);
    void sender_lastmileProbeResult(const LastmileProbeResult& result);

private:


/*
 * @brief RTC引擎实例指针
 * 
 * 该指针用于存储声网RTC引擎的核心接口实例，初始值为nullptr，
 * 表示尚未初始化或创建引擎实例。
 */
IRtcEngine* m_rtcEngine = nullptr;

/*
 * @brief RTC事件处理器智能指针
 * 
 * 该智能指针用于管理RTC引擎事件处理回调对象的生命周期，
 * 使用std::unique_ptr确保自动内存管理，初始值为nullptr表示
 * 尚未创建事件处理器实例。
 */
std::unique_ptr<agora::rtc::IRtcEngineEventHandler> m_eventHandler = nullptr;

};

