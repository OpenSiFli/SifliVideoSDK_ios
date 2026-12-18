//
//  SFVideoToStripMp4Stage.h
//  SifliVideoSDK
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

/// Conversion stages, delivered to -[SFVideoToStripMp4ManagerDelegate onProgress:current:total:].
typedef NS_ENUM(NSInteger, SFVideoToStripMp4Stage) {
    /// Video frames encoded, or video frames muxed when audio is enabled.
    SFVideoToStripMp4StageVideo = 1,
    /// Audio frames interleaved with video into the output container.
    SFVideoToStripMp4StageAudioAndMux = 2,
    /// MP3 frames verified, or video packets re-read for the muxed output.
    SFVideoToStripMp4StageVerifyAudio = 3,
};

NS_ASSUME_NONNULL_END
