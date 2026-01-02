#include "AgoraMediaBase.h"
using namespace agora::media::base;
#include "CAgoraObject.h"
#include <QMessageBox>
#include <QProcess>
#include "agoraconfig.h"

#define APPID ""
#define APP_TOKEN   ""


CAgoraConfig gAgoraConfig;


//继承自 IRtcEngineEventHandler 的事件处理类 AgoraRtcEngineEvent，用于响应声网RTC引擎的各种回调事件
/*
当视频停止、用户加入或离开频道、远程视频解码/渲染等事件发生时，会触发对应的信号（signal），
通知 CAgoraObject 实例进行相应处理

当用户成功加入频道时，Agora SDK 会调用 AgoraRtcEngineEvent 的 onJoinChannelSuccess 回调函数：
*/
class AgoraRtcEngineEvent : public agora::rtc::IRtcEngineEventHandler
{
    CAgoraObject& m_pInstance;
public:
    AgoraRtcEngineEvent(CAgoraObject& engine)
        :m_pInstance(engine)
    {
    }

    virtual void onVideoStopped() override
    {
        emit m_pInstance.sender_videoStopped();
    }

    //频道按钮按下，频道加入成功，频道加入成功后，会收到该消息，来到此函数这里
    virtual void onJoinChannelSuccess(const char* channel, uid_t uid, int elapsed) override
    {
        emit m_pInstance.sender_joinedChannelSuccess(QString(channel), uid, elapsed);
    }
    virtual void onUserJoined(uid_t uid, int elapsed) override
    {
        //qDebug("%s %u",__FUNCTION__,uid);
        emit m_pInstance.sender_userJoined(uid, elapsed);
    }
    virtual void onUserOffline(uid_t uid, USER_OFFLINE_REASON_TYPE reason) override
    {
        emit m_pInstance.sender_userOffline(uid, reason);
    }
  /*  virtual void onFirstLocalVideoFrame(int width, int height, int elapsed) override
    {
        emit m_pInstance.sender_firstLocalVideoFrame(width, height, elapsed);
    }*/
    virtual void onFirstRemoteVideoDecoded(uid_t uid, int width, int height, int elapsed) override
    {
        emit m_pInstance.sender_firstRemoteVideoDecoded(uid, width, height, elapsed);
    }
    virtual void onFirstRemoteVideoFrame(uid_t uid, int width, int height, int elapsed) override
    {
        emit m_pInstance.sender_firstRemoteVideoFrameDrawn(uid, width, height, elapsed);
    }
    /*virtual void onLocalVideoStats(const LocalVideoStats& stats) override
    {
        emit m_pInstance.sender_localVideoStats(stats);
    }*/
    virtual void onRemoteVideoStats(const RemoteVideoStats& stats) override
    {
        emit m_pInstance.sender_remoteVideoStats(stats);
    }
    virtual void onRtcStats(const RtcStats& stats) override
    {
        emit m_pInstance.sender_rtcStats(stats);
    }
    virtual void onLastmileQuality(int quality) override
    {
        emit m_pInstance.sender_lastmileQuality(quality);
    }
    virtual void onLastmileProbeResult(const LastmileProbeResult& result) override
    {
        emit m_pInstance.sender_lastmileProbeResult(result);
    }
};


CAgoraObject::CAgoraObject()

{


}
CAgoraObject::~CAgoraObject()
{
}


//初始化Agora RTC引擎的函数

int CAgoraObject::initUI()
{
    // 创建Agora实时通信引擎实例
    // 返回值: 成功创建的IRtcEngine接口指针
	m_rtcEngine = createAgoraRtcEngine();

    // 初始化事件处理器，用于处理RTC引擎回调事件
   // 参数: AgoraRtcEngineEvent对象，负责接收和处理引擎事件回调
	m_eventHandler.reset(new AgoraRtcEngineEvent(*this));

    // Declare a RTC engine context// 声明一个RTC引擎上下文对象，用于配置引擎初始化参数
    agora::rtc::RtcEngineContext context;
    // Retrieve event handler// 设置事件处理器到上下文，使引擎能回调相关事件
    context.eventHandler = m_eventHandler.get();
    QByteArray temp; // 创建QByteArray对象，用于处理QString到char*的转换
    // Pass appId to the context
    // 检查APPID宏是否定义且非空
    if (strlen(APPID))
        context.appId = APPID;
    else {
        // 从配置对象获取App ID
        QString strAppId = gAgoraConfig.getAppId();
        // 检查获取的App ID是否为空
        if (strAppId.length() == 0) {
            gAgoraConfig.setAppId(QString(""));// 如果为空，则设置默认空字符串
        }
        temp = strAppId.toUtf8(); // 将QString转换为UTF-8编码的字节数组
        // 将QByteArray数据转换为const char*并赋值给context.appId
        context.appId = const_cast<const char*>(temp.data());
    }
    // 检查App ID是否为空
    if (*context.appId == '\0')
    {
        // 显示错误消息框，提示必须指定APP ID
        QMessageBox::critical(nullptr, ("AgoraOpenLive"),
            ("You must specify APP ID before using the demo"));
        // 启动记事本打开配置文件
        QProcess process;
        process.startDetached("notepad.exe", { "AgoraConfigOpenVideoCall.ini" }, "");
        ExitProcess(0);// 退出当前进程
    }
    //initialize the RtcEngine with the context
    //使用配置好的上下文初始化RTC引擎
    //如果初始化失败则返回-1
    //m_rtcEngine->initialize(context)    
    if (0 != m_rtcEngine->initialize(context))
    {
        qDebug() << "Agora RTC Engine initialize failed!";
        return -1;
    }

    //CAgoraObject::getInstance()->enableAudio(true);
    m_rtcEngine->enableAudio();// 启用音频功能
    //CAgoraObject::getInstance()->enableVideo(true);
    m_rtcEngine->enableVideo(); // 启用视频功能
    //CAgoraObject::getInstance()->EnableWebSdkInteroperability(true);
    //CAgoraObject::getInstance()->SetChannelProfile(CHANNEL_PROFILE_COMMUNICATION);
    m_rtcEngine->setChannelProfile(CHANNEL_PROFILE_COMMUNICATION);// 设置频道模式为通信模式(一对一或多人通话)

    return 0;// 初始化成功返回0
}

//加入Agora音视频通话频道的实现：
int CAgoraObject::joinChannel(/*const QString& key, */ const QString & channel, uint uid)
{
    if (channel.isEmpty()) {
        QMessageBox::warning(nullptr, ("AgoraHighSound"), ("channelname is empty"));
        return -1;
    }
    // Strarts local video preview启动实时通信引擎的预览功能。
    m_rtcEngine->startPreview();

    //新添1
    QString token=gAgoraConfig.getAppToken();
    //QString token = APP_TOKEN;

    //新添2
    //也可以通过appId和channelName生成token

    // Parameters are: token channelId, optionalInfo, uid
    // https://docs.agora.io/en/Video/API%20Reference/cpp/classagora_1_1rtc_1_1_i_rtc_engine.html#a3eb5ee494ce124b34609c593719c89ab
    int r = m_rtcEngine->joinChannel(/*key*/token.toUtf8().data(), channel.toUtf8().data(), nullptr, uid);
    return r;
    
}

//这段代码实现了Agora SDK的视频渲染功能
// 
// 函数控制本地视频预览的开启/关闭，设置本地视频窗口和渲染模式
BOOL CAgoraObject::LocalVideoPreview(HWND hVideoWnd, BOOL bPreviewOn, RENDER_MODE_TYPE renderType/* = RENDER_MODE_TYPE::RENDER_MODE_FIT*/)
{
    int nRet = 0;

    if (bPreviewOn) {
        VideoCanvas vc;

        vc.uid = 0;
        vc.view = hVideoWnd;
        vc.renderMode = renderType;

        m_rtcEngine->setupLocalVideo(vc);
        nRet = m_rtcEngine->startPreview();
    }
    else
        nRet = m_rtcEngine->stopPreview();

    return nRet == 0 ? TRUE : FALSE;
}

// 函数设置远程用户的视频渲染窗口和显示模式
BOOL CAgoraObject::RemoteVideoRender(uid_t uid, HWND hVideoWnd, RENDER_MODE_TYPE renderType/* = RENDER_MODE_TYPE::RENDER_MODE_HIDDEN*/)
{
    int nRet = 0;

    VideoCanvas vc;

    vc.uid = uid;
    vc.view = hVideoWnd;
    vc.renderMode = renderType;

    m_rtcEngine->setupRemoteVideo(vc);

    return nRet == 0 ? TRUE : FALSE;
}
