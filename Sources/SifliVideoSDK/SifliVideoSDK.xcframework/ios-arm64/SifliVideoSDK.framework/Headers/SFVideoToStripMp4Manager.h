//
//  SFVideoToStripMp4Manager.h
//  SifliVideoSDK
//

#import <Foundation/Foundation.h>

#import <SifliVideoSDK/SFVideoToStripMp4ManagerDelegate.h>
#import <SifliVideoSDK/SFVideoParameter.h>
#import <SifliVideoSDK/SFVideoToStripMp4ErrorCode.h>
#import <SifliVideoSDK/SFVideoToStripMp4Stage.h>

NS_ASSUME_NONNULL_BEGIN

/// Asynchronously writes a siflijpg video or a single SFJPG1 image from an input file
/// that FFmpeg can decode (H.264 in MP4 or raw Annex B, plus the first audio track).
///
/// Each instance runs one conversion at a time. Concurrent instances must use distinct
/// output paths. Progress and completion callbacks are delivered on the
/// main thread. The output file is replaced atomically only after the conversion and the
/// audio mux verification succeed.
@interface SFVideoToStripMp4Manager : NSObject

/// Each submission weakly references its current delegate. Changing this property
/// affects future submissions. Releasing the delegate does not cancel conversion.
@property (nonatomic, weak, nullable) id<SFVideoToStripMp4ManagerDelegate> delegate;

/// Submits a conversion using a snapshot of the supplied options.
- (void)convertVideoToStripMp4FromPath:(NSString *)inputPath
                                toPath:(NSString *)outputPath
                             parameter:(SFVideoParameter *)parameter;

@end

NS_ASSUME_NONNULL_END
