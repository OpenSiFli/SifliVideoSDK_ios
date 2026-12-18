//
//  SFVideoToStripMp4ErrorCode.h
//  SifliVideoSDK
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

/// Result codes reported by -[ISFVideoToStripMp4ManagerCallback onComplete:errorCode:message:].
typedef NS_ENUM(NSInteger, SFVideoToStripMp4ErrorCode) {
    SFVideoToStripMp4ErrorCodeSuccess = 0,
    /// The options or the input/output paths were rejected.
    SFVideoToStripMp4ErrorCodeInvalidArgument = 1,
    /// A conversion was already running when this one was submitted.
    SFVideoToStripMp4ErrorCodeBusy = 2,
    /// The output could not be written or verified.
    SFVideoToStripMp4ErrorCodeIO = 3,
    /// FFmpeg could not decode, encode or convert the media.
    SFVideoToStripMp4ErrorCodeConversion = 4,
};

NS_ASSUME_NONNULL_END
