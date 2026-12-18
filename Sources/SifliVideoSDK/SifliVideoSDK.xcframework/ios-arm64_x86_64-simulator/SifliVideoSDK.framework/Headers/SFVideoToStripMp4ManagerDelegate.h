//
//  SFVideoToStripMp4ManagerDelegate.h
//  SifliVideoSDK
//

#import <Foundation/Foundation.h>

#import <SifliVideoSDK/SFVideoToStripMp4ErrorCode.h>
#import <SifliVideoSDK/SFVideoToStripMp4Stage.h>

NS_ASSUME_NONNULL_BEGIN

/// Conversion callbacks are delivered on the main thread.
@protocol SFVideoToStripMp4ManagerDelegate <NSObject>

/// Video frames encoded, video frames muxed, or MP3 frames verified, respectively.
/// For SFVideoToStripMp4StageVideo, total is an estimate or -1 when unknown; at the end
/// of a stage it is the actual count. Updates are throttled to about 100 ms apart.
- (void)onProgress:(SFVideoToStripMp4Stage)stage current:(int64_t)current total:(int64_t)total;

/// Called once per submission; success means the output has been published.
- (void)onComplete:(BOOL)success
         errorCode:(SFVideoToStripMp4ErrorCode)errorCode
           message:(nullable NSString *)message;

/// Tagged diagnostics, starting with the SDK version for each submission.
- (void)onLog:(NSString *)msg;
@end

NS_ASSUME_NONNULL_END
