// 最小 UIKit stub：仅声明源码用到的类/属性/方法，枚举值与真实 iOS 一致。
#pragma once
#import <Foundation/Foundation.h>

typedef struct CGColor *CGColorRef;

typedef struct { CGFloat top, left, bottom, right; } UIEdgeInsets;

typedef NSUInteger UIViewAutoresizing;
enum {
    UIViewAutoresizingNone = 0,
    UIViewAutoresizingFlexibleLeftMargin = 1 << 0,
    UIViewAutoresizingFlexibleWidth = 1 << 1,
    UIViewAutoresizingFlexibleRightMargin = 1 << 2,
    UIViewAutoresizingFlexibleTopMargin = 1 << 3,
    UIViewAutoresizingFlexibleHeight = 1 << 4,
    UIViewAutoresizingFlexibleBottomMargin = 1 << 5
};

typedef NSInteger UIViewContentMode;
enum {
    UIViewContentModeScaleToFill = 0,
    UIViewContentModeScaleAspectFit = 1,
    UIViewContentModeScaleAspectFill = 2,
    UIViewContentModeRedraw = 3,
    UIViewContentModeCenter = 4
};

typedef NSUInteger UIViewAnimationOptions;
enum {
    UIViewAnimationOptionLayoutSubviews = 1 << 0,
    UIViewAnimationOptionAllowUserInteraction = 1 << 1,
    UIViewAnimationOptionBeginFromCurrentState = 1 << 2,
    UIViewAnimationOptionRepeat = 1 << 3,
    UIViewAnimationOptionAutoreverse = 1 << 4,
    UIViewAnimationOptionCurveEaseInOut = 0 << 16,
    UIViewAnimationOptionCurveEaseIn = 1 << 16,
    UIViewAnimationOptionCurveEaseOut = 2 << 16,
    UIViewAnimationOptionCurveLinear = 3 << 16
};

typedef NSInteger NSTextAlignment;
enum {
    NSTextAlignmentLeft = 0,
    NSTextAlignmentCenter = 1,
    NSTextAlignmentRight = 2,
    NSTextAlignmentJustified = 3,
    NSTextAlignmentNatural = 4
};

typedef NSInteger NSLineBreakMode;
enum {
    NSLineBreakByWordWrapping = 0,
    NSLineBreakByCharWrapping = 1,
    NSLineBreakByClipping = 2,
    NSLineBreakByTruncatingHead = 3,
    NSLineBreakByTruncatingTail = 4,
    NSLineBreakByTruncatingMiddle = 5
};

typedef NSInteger UIBlurEffectStyle;
enum {
    UIBlurEffectStyleExtraLight = 0,
    UIBlurEffectStyleLight = 1,
    UIBlurEffectStyleDark = 2,
    UIBlurEffectStyleExtraDark = 3,
    UIBlurEffectStyleRegular = 4,
    UIBlurEffectStyleProminent = 5,
    UIBlurEffectStyleSystemUltraThinMaterial = 6,
    UIBlurEffectStyleSystemThinMaterial = 7,
    UIBlurEffectStyleSystemMaterial = 8,
    UIBlurEffectStyleSystemThickMaterial = 9,
    UIBlurEffectStyleSystemChromeMaterial = 10
};

typedef NSInteger UIButtonType;
enum { UIButtonTypeCustom = 0, UIButtonTypeSystem = 1 };

typedef NSUInteger UIControlEvents;
enum {
    UIControlEventTouchDown = 1 << 0,
    UIControlEventTouchUpInside = 1 << 6,
    UIControlEventValueChanged = 1 << 12
};

typedef NSInteger UIGestureRecognizerState;
enum {
    UIGestureRecognizerStatePossible = 0,
    UIGestureRecognizerStateBegan = 1,
    UIGestureRecognizerStateChanged = 2,
    UIGestureRecognizerStateEnded = 3,
    UIGestureRecognizerStateCancelled = 4,
    UIGestureRecognizerStateFailed = 5
};

typedef NSInteger UIModalPresentationStyle;
enum {
    UIModalPresentationFullScreen = 0,
    UIModalPresentationPageSheet = 1,
    UIModalPresentationFormSheet = 2,
    UIModalPresentationCurrentContext = 3,
    UIModalPresentationCustom = 4,
    UIModalPresentationOverFullScreen = 5,
    UIModalPresentationOverCurrentContext = 6,
    UIModalPresentationPopover = 7,
    UIModalPresentationNone = -1,
    UIModalPresentationAutomatic = -2
};

typedef NSInteger UITableViewStyle;
enum {
    UITableViewStylePlain = 0,
    UITableViewStyleGrouped = 1,
    UITableViewStyleInsetGrouped = 2
};

typedef NSInteger UITableViewCellStyle;
enum {
    UITableViewCellStyleDefault = 0,
    UITableViewCellStyleValue1 = 1,
    UITableViewCellStyleValue2 = 2,
    UITableViewCellStyleSubtitle = 3
};

typedef NSInteger UITableViewCellSelectionStyle;
enum {
    UITableViewCellSelectionStyleNone = 0,
    UITableViewCellSelectionStyleBlue = 1,
    UITableViewCellSelectionStyleGray = 2,
    UITableViewCellSelectionStyleDefault = 3
};

typedef NSInteger UITableViewCellAccessoryType;
enum {
    UITableViewCellAccessoryNone = 0,
    UITableViewCellAccessoryDisclosureIndicator = 1,
    UITableViewCellAccessoryDetailDisclosureButton = 2,
    UITableViewCellAccessoryCheckmark = 3,
    UITableViewCellAccessoryDetailButton = 4
};

typedef NSInteger UITableViewRowAnimation;
enum {
    UITableViewRowAnimationFade = 0,
    UITableViewRowAnimationRight = 1,
    UITableViewRowAnimationLeft = 2,
    UITableViewRowAnimationTop = 3,
    UITableViewRowAnimationBottom = 4,
    UITableViewRowAnimationNone = 5,
    UITableViewRowAnimationMiddle = 6,
    UITableViewRowAnimationAutomatic = 100
};

typedef NSInteger UITableViewCellEditingStyle;
enum {
    UITableViewCellEditingStyleNone = 0,
    UITableViewCellEditingStyleDelete = 1,
    UITableViewCellEditingStyleInsert = 2
};

typedef NSInteger UIBarButtonItemStyle;
enum {
    UIBarButtonItemStylePlain = 0,
    UIBarButtonItemStyleBordered = 1,
    UIBarButtonItemStyleDone = 2
};

typedef NSInteger UITextFieldViewMode;
enum {
    UITextFieldViewModeNever = 0,
    UITextFieldViewModeWhileEditing = 1,
    UITextFieldViewModeUnlessEditing = 2,
    UITextFieldViewModeAlways = 3
};

typedef NSInteger UITextAutocapitalizationType;
enum {
    UITextAutocapitalizationTypeNone = 0,
    UITextAutocapitalizationTypeWords = 1,
    UITextAutocapitalizationTypeSentences = 2,
    UITextAutocapitalizationTypeAllCharacters = 3
};

typedef NSInteger UITextAutocorrectionType;
enum {
    UITextAutocorrectionTypeDefault = 0,
    UITextAutocorrectionTypeNo = 1,
    UITextAutocorrectionTypeYes = 2
};

typedef NSInteger UIKeyboardType;
enum {
    UIKeyboardTypeDefault = 0,
    UIKeyboardTypeASCIICapable = 1,
    UIKeyboardTypeNumbersAndPunctuation = 2,
    UIKeyboardTypeURL = 3,
    UIKeyboardTypeNumberPad = 4
};

typedef NSInteger UIImagePickerControllerSourceType;
enum {
    UIImagePickerControllerSourceTypePhotoLibrary = 0,
    UIImagePickerControllerSourceTypeCamera = 1,
    UIImagePickerControllerSourceTypeSavedPhotosAlbum = 2
};

typedef NSInteger UIAlertControllerStyle;
enum {
    UIAlertControllerStyleActionSheet = 0,
    UIAlertControllerStyleAlert = 1
};

typedef NSInteger UIAlertActionStyle;
enum {
    UIAlertActionStyleDefault = 0,
    UIAlertActionStyleCancel = 1,
    UIAlertActionStyleDestructive = 2
};

@class CALayer, UIColor, UIFont, UIImage, UIView, UIViewController, UIWindow,
       UIGestureRecognizer, UITableView, UINavigationItem, UIBarButtonItem;

@interface CALayer : NSObject
+ (instancetype)layer;
@property (nonatomic) CGRect frame;
@property (nonatomic) CGRect bounds;
@property (nonatomic) CGFloat cornerRadius;
@property (nonatomic) BOOL masksToBounds;
@property (nonatomic) CGColorRef shadowColor;
@property (nonatomic) float shadowOpacity;
@property (nonatomic) CGFloat shadowRadius;
@property (nonatomic) CGSize shadowOffset;
@property (nonatomic) CGFloat borderWidth;
@property (nonatomic) CGColorRef borderColor;
- (void)addSublayer:(CALayer *)layer;
@end

@interface CAGradientLayer : CALayer
@property (nonatomic, copy) NSArray *colors;
@property (nonatomic) CGPoint startPoint;
@property (nonatomic) CGPoint endPoint;
@end

@interface UIColor : NSObject
@property (nonatomic, readonly) CGColorRef CGColor;
+ (instancetype)colorWithRed:(CGFloat)red green:(CGFloat)green blue:(CGFloat)blue alpha:(CGFloat)alpha;
+ (instancetype)colorWithWhite:(CGFloat)white alpha:(CGFloat)alpha;
+ (instancetype)clearColor;
+ (instancetype)blackColor;
+ (instancetype)whiteColor;
+ (instancetype)systemGray5Color;
+ (instancetype)secondaryLabelColor;
@end

@interface UIFont : NSObject
+ (instancetype)systemFontOfSize:(CGFloat)fontSize;
+ (instancetype)boldSystemFontOfSize:(CGFloat)fontSize;
@end

@interface UIImage : NSObject
+ (instancetype)imageWithContentsOfFile:(NSString *)path;
- (void)drawInRect:(CGRect)rect;
@end

NSData *UIImagePNGRepresentation(UIImage *image);
void UIGraphicsBeginImageContextWithOptions(CGSize size, BOOL opaque, CGFloat scale);
UIImage *UIGraphicsGetImageFromCurrentImageContext(void);
void UIGraphicsEndImageContext(void);

@interface UIGestureRecognizer : NSObject
@property (nonatomic, readonly) UIGestureRecognizerState state;
@property (nonatomic, readonly, strong) UIView *view;
@property (nonatomic) BOOL cancelsTouchesInView;
@property (nonatomic, weak) id delegate;
- (instancetype)initWithTarget:(id)target action:(SEL)action;
- (CGPoint)locationInView:(UIView *)view;
@end

@protocol UIGestureRecognizerDelegate;  // 前向声明，见 Foundation stub 审计说明

@interface UIPanGestureRecognizer : UIGestureRecognizer
- (CGPoint)translationInView:(UIView *)view;
@end

@interface UITapGestureRecognizer : UIGestureRecognizer
@end

@interface UILongPressGestureRecognizer : UIGestureRecognizer
@property (nonatomic) double minimumPressDuration;
@end

@interface UIView : NSObject
@property (nonatomic) CGRect frame;
@property (nonatomic) CGRect bounds;
@property (nonatomic) CGFloat alpha;
@property (nonatomic, strong) UIColor *backgroundColor;
@property (nonatomic, readonly, strong) CALayer *layer;
@property (nonatomic) UIViewAutoresizing autoresizingMask;
@property (nonatomic) BOOL userInteractionEnabled;
@property (nonatomic) NSInteger tag;
@property (nonatomic, readonly) UIEdgeInsets safeAreaInsets;
@property (nonatomic, readonly, copy) NSArray<UIView *> *subviews;
- (instancetype)initWithFrame:(CGRect)frame;
- (void)addSubview:(UIView *)view;
- (void)removeFromSuperview;
- (void)addGestureRecognizer:(UIGestureRecognizer *)gestureRecognizer;
- (void)layoutSubviews;
+ (void)animateWithDuration:(double)duration
                      delay:(double)delay
                    options:(UIViewAnimationOptions)options
                 animations:(void (^)(void))animations
                 completion:(void (^)(BOOL finished))completion;
+ (void)animateWithDuration:(double)duration
                      delay:(double)delay
     usingSpringWithDamping:(CGFloat)dampingRatio
      initialSpringVelocity:(CGFloat)velocity
                    options:(UIViewAnimationOptions)options
                 animations:(void (^)(void))animations
                 completion:(void (^)(BOOL finished))completion;
@end

@interface UIWindow : UIView
@property (nonatomic, readonly) BOOL isKeyWindow;
@property (nonatomic, strong) UIViewController *rootViewController;
@end

@interface UIScreen : NSObject
+ (instancetype)mainScreen;
@property (nonatomic, readonly) CGRect bounds;
@end

@interface UIApplication : NSObject
+ (instancetype)sharedApplication;
@property (nonatomic, readonly, copy) NSArray<UIWindow *> *windows;
@property (nonatomic, readonly) NSInteger applicationState;  // 0=Active
@property (nonatomic, weak) id delegate;
- (void)openURL:(NSURL *)url
        options:(NSDictionary *)options
        completionHandler:(void (^)(BOOL success))completion;
@end

@interface UIVisualEffect : NSObject
@end

@interface UIBlurEffect : UIVisualEffect
+ (instancetype)effectWithStyle:(UIBlurEffectStyle)style;
@end

@interface UIVisualEffectView : UIView
- (instancetype)initWithEffect:(UIVisualEffect *)effect;
@property (nonatomic, readonly, strong) UIView *contentView;
@end

@interface UILabel : UIView
@property (nonatomic, copy) NSString *text;
@property (nonatomic, strong) UIFont *font;
@property (nonatomic, strong) UIColor *textColor;
@property (nonatomic) NSTextAlignment textAlignment;
@property (nonatomic) NSLineBreakMode lineBreakMode;
@end

@interface UIControl : UIView
- (void)addTarget:(id)target action:(SEL)action forControlEvents:(UIControlEvents)controlEvents;
@end

@interface UIButton : UIControl
+ (instancetype)buttonWithType:(UIButtonType)buttonType;
@end

@interface UIImageView : UIView
- (instancetype)initWithImage:(UIImage *)image;
@property (nonatomic, strong) UIImage *image;
@property (nonatomic) UIViewContentMode contentMode;
@end

@interface UISegmentedControl : UIControl
- (instancetype)initWithItems:(NSArray *)items;
@property (nonatomic) NSInteger selectedSegmentIndex;
@end

@interface UITextField : UIControl
@property (nonatomic, copy) NSString *placeholder;
@property (nonatomic, copy) NSString *text;
@property (nonatomic) UITextFieldViewMode clearButtonMode;
@property (nonatomic) UITextAutocapitalizationType autocapitalizationType;
@property (nonatomic) UITextAutocorrectionType autocorrectionType;
@property (nonatomic) UIKeyboardType keyboardType;
@end

@interface UIBarButtonItem : NSObject
- (instancetype)initWithTitle:(NSString *)title
                        style:(UIBarButtonItemStyle)style
                       target:(id)target
                       action:(SEL)action;
@end

@interface UINavigationItem : NSObject
@property (nonatomic, strong) UIBarButtonItem *rightBarButtonItem;
@property (nonatomic, strong) UIBarButtonItem *leftBarButtonItem;
@end

@interface UIViewController : NSObject
@property (nonatomic, copy) NSString *title;
@property (nonatomic, readonly, strong) UINavigationItem *navigationItem;
@property (nonatomic, readonly, strong) UIBarButtonItem *editButtonItem;
@property (nonatomic, readonly, strong) UIViewController *presentedViewController;
@property (nonatomic) UIModalPresentationStyle modalPresentationStyle;
- (void)viewDidLoad;
- (void)viewWillAppear:(BOOL)animated;
- (void)presentViewController:(UIViewController *)viewControllerToPresent
                     animated:(BOOL)flag
                   completion:(void (^)(void))completion;
- (void)dismissViewControllerAnimated:(BOOL)flag completion:(void (^)(void))completion;
@end

@interface UINavigationController : UIViewController
- (instancetype)initWithRootViewController:(UIViewController *)rootViewController;
@property (nonatomic, readonly, strong) UIViewController *visibleViewController;
@end

@interface UITabBar : UIView
@end

@interface UITabBarController : UIViewController
@property (nonatomic, strong) UIViewController *selectedViewController;
@property (nonatomic, readonly, strong) UITabBar *tabBar;
@end

@interface UITableView : UIView
- (void)reloadData;
- (void)reloadSections:(NSIndexSet *)sections withRowAnimation:(UITableViewRowAnimation)animation;
- (void)deleteRowsAtIndexPaths:(NSArray<NSIndexPath *> *)indexPaths
              withRowAnimation:(UITableViewRowAnimation)animation;
- (void)deselectRowAtIndexPath:(NSIndexPath *)indexPath animated:(BOOL)animated;
@end

@interface UITableViewCell : UIView
- (instancetype)initWithStyle:(UITableViewCellStyle)style reuseIdentifier:(NSString *)reuseIdentifier;
@property (nonatomic, readonly, strong) UILabel *textLabel;
@property (nonatomic, readonly, strong) UILabel *detailTextLabel;
@property (nonatomic, readonly, strong) UIImageView *imageView;
@property (nonatomic, readonly, strong) UIView *contentView;
@property (nonatomic) UITableViewCellSelectionStyle selectionStyle;
@property (nonatomic) UITableViewCellAccessoryType accessoryType;
@property (nonatomic, strong) UIView *accessoryView;
@end

@interface UITableViewController : UIViewController
- (instancetype)initWithStyle:(UITableViewStyle)style;
@property (nonatomic, strong) UITableView *tableView;
@end

@interface NSIndexPath (UIKit)
@property (nonatomic, readonly) NSInteger row;
@property (nonatomic, readonly) NSInteger section;
@end

typedef NSString *UIImagePickerControllerInfoKey;
extern NSString *const UIImagePickerControllerEditedImage;
extern NSString *const UIImagePickerControllerOriginalImage;

@class UIImagePickerController;
@protocol UINavigationControllerDelegate;
@protocol UIImagePickerControllerDelegate;

@interface UIImagePickerController : UIViewController
@property (nonatomic) UIImagePickerControllerSourceType sourceType;
@property (nonatomic) BOOL allowsEditing;
@property (nonatomic, weak) id delegate;
@end

@interface UIAlertAction : NSObject
+ (instancetype)actionWithTitle:(NSString *)title
                          style:(UIAlertActionStyle)style
                        handler:(void (^)(UIAlertAction *action))handler;
@end

@interface UIAlertController : UIViewController
+ (instancetype)alertControllerWithTitle:(NSString *)title
                                 message:(NSString *)message
                          preferredStyle:(UIAlertControllerStyle)preferredStyle;
- (void)addAction:(UIAlertAction *)action;
@end

// ---- v7 追加声明（仅声明，类仍运行时查找）----
typedef NSUInteger UIControlState;
enum { UIControlStateNormal = 0 };
typedef NSInteger UIImageRenderingMode;
enum { UIImageRenderingModeAutomatic = 0, UIImageRenderingModeAlwaysOriginal = 1, UIImageRenderingModeAlwaysTemplate = 2 };

@interface UIView (GPv7)
@property (nonatomic, strong) UIColor *tintColor;
@property (nonatomic) BOOL clipsToBounds;
@property (nonatomic) CGPoint center;
@end

@interface UIImage (GPv7)
+ (instancetype)systemImageNamed:(NSString *)name;
- (instancetype)imageWithRenderingMode:(UIImageRenderingMode)renderingMode;
@end

@interface UIButton (GPv7)
@property (nonatomic, readonly, strong) UILabel *titleLabel;
- (void)setTitle:(NSString *)title forState:(UIControlState)state;
- (void)setTitleColor:(UIColor *)color forState:(UIControlState)state;
@end

@interface UILabel (GPv7)
@property (nonatomic) NSInteger numberOfLines;
@end

@interface UIScrollView : UIView
@property (nonatomic) CGSize contentSize;
@property (nonatomic) BOOL showsVerticalScrollIndicator;
@property (nonatomic) BOOL alwaysBounceVertical;
@property (nonatomic) BOOL bounces;
@property (nonatomic) BOOL delaysContentTouches;
@end

@interface UISlider : UIControl
@property (nonatomic) float value;
@property (nonatomic) float minimumValue;
@property (nonatomic) float maximumValue;
@property (nonatomic) BOOL continuous;
@end

@interface UIActivityViewController : UIViewController
- (instancetype)initWithActivityItems:(NSArray *)activityItems
                applicationActivities:(NSArray *)applicationActivities;
@end

@protocol UIDocumentPickerDelegate;
@interface UIDocumentPickerViewController : UIViewController
- (instancetype)initWithDocumentTypes:(NSArray<NSString *> *)documentTypes
                               inMode:(NSInteger)mode;
@property (nonatomic, weak) id delegate;
@end

// ---- TestMP 追加声明（仅声明，类仍运行时查找）----
@interface UISwitch : UIControl
@property (nonatomic, getter=isOn) BOOL on;
@end

@interface UIPasteboard : NSObject
+ (instancetype)generalPasteboard;
@property (nonatomic, readonly) NSInteger changeCount;
@property (nonatomic, copy) NSString *string;
@end

@interface UIAlertController (GPTestMP)
@property (nonatomic, readonly, strong) NSArray<UITextField *> *textFields;
- (void)addTextFieldWithConfigurationHandler:(void (^)(UITextField *textField))configurationHandler;
@end

@interface UIViewController (GPTestMP)
@property (nonatomic, readonly, strong) NSArray<UIViewController *> *childViewControllers;
@property (nonatomic, readonly, weak) UIViewController *parentViewController;
@property (nonatomic, readonly, weak) UINavigationController *navigationController;
@end
