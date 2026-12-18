//
//  SFVideoParameter.h
//  SifliVideoSDK
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

/// Conversion options with the same defaults as jpeg_strip.py.
/// The manager snapshots the options when a conversion is submitted.
@interface SFVideoParameter : NSObject <NSCopying>

/// Includes the first input audio track. The input must contain audio. Defaults to NO.
@property (nonatomic) BOOL audio;

/// Writes one raw SFJPG1 frame instead of a video. Cannot be combined with audio.
/// Defaults to NO.
@property (nonatomic) BOOL image;

/// Output width in pixels, 1...2047. Defaults to 480.
@property (nonatomic) NSInteger width;

/// Output height in pixels, 1...2047. Defaults to 480.
@property (nonatomic) NSInteger height;

/// Rows per JPEG strip, 1...65535. Defaults to 64.
@property (nonatomic) NSInteger rows;

/// Output frames per second, 1...1000. Defaults to 28.
@property (nonatomic) NSInteger fps;

/// Limits the output video frame count. Zero means unlimited. Defaults to 0.
@property (nonatomic) NSInteger frames;

/// FFmpeg MJPEG qscale, 2...31; lower is better. Defaults to 3.
@property (nonatomic) NSInteger quality;

@end

NS_ASSUME_NONNULL_END
