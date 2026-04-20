#import <UIKit/UIKit.h>
#import <GLKit/GLKit.h>

@interface PPSSignatureView : GLKView

@property (assign, nonatomic) UIColor *strokeColor;
@property (assign, nonatomic) BOOL hasSignature;
@property (strong, nonatomic) UIImage *signatureImage;
@property (assign, nonatomic) CGFloat strokeWidth;

- (void)erase;
- (void)setStrokeWidth:(CGFloat)width;

@end
