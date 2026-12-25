// 最小 Foundation stub：仅声明源码用到的类型/类/方法。
// 枚举值与真实 iOS 一致；类与函数符号由宿主进程（微信已加载的
// Foundation/UIKit/libSystem）运行时解析。
#pragma once
#include <stddef.h>
#include <objc/runtime.h>

typedef long NSInteger;
typedef unsigned long NSUInteger;
typedef double CGFloat;
typedef long long int64_t;
typedef unsigned long long uint64_t;
typedef int int32_t;
typedef unsigned int uint32_t;
#define NSNotFound ((NSInteger)9223372036854775807LL)
#ifndef MIN
#define MIN(a,b) ((a) < (b) ? (a) : (b))
#endif
#ifndef MAX
#define MAX(a,b) ((a) > (b) ? (a) : (b))
#endif

double fabs(double);

typedef struct { CGFloat x, y; } CGPoint;
typedef struct { CGFloat width, height; } CGSize;
typedef struct { CGPoint origin; CGSize size; } CGRect;
static inline CGPoint CGPointMake(CGFloat x, CGFloat y) { CGPoint p = {x, y}; return p; }
static inline CGSize CGSizeMake(CGFloat w, CGFloat h) { CGSize s = {w, h}; return s; }
static inline CGRect CGRectMake(CGFloat x, CGFloat y, CGFloat w, CGFloat h) {
    CGRect r = {{x, y}, {w, h}}; return r;
}

// dispatch（libSystem）
typedef long dispatch_once_t;
typedef struct dispatch_queue_s *dispatch_queue_t;
typedef unsigned long long dispatch_time_t;
typedef void (^dispatch_block_t)(void);
#define DISPATCH_TIME_NOW ((dispatch_time_t)0)
#define NSEC_PER_SEC 1000000000ULL
void dispatch_once(dispatch_once_t *predicate, dispatch_block_t block);
void dispatch_async(dispatch_queue_t queue, dispatch_block_t block);
void dispatch_after(dispatch_time_t when, dispatch_queue_t queue, dispatch_block_t block);
dispatch_time_t dispatch_time(dispatch_time_t when, long long delta);
// 注意：libSystem 不导出 _dispatch_get_main_queue 函数符号，
// 真实 SDK 里 dispatch_get_main_queue() 是内联宏，返回 &_dispatch_main_q。
// v4 以前误声明为函数，导致 dyld 加载期绑定失败（打开微信就闪退）。
extern struct dispatch_queue_s _dispatch_main_q;
static inline dispatch_queue_t dispatch_get_main_queue(void) {
    return &_dispatch_main_q;
}
dispatch_queue_t dispatch_get_global_queue(long identifier, unsigned long flags);

@class NSString, NSArray, NSDictionary, NSError, NSCharacterSet, NSURL, NSData;

typedef struct {
    unsigned long state;
    id __unsafe_unretained *itemsPtr;
    unsigned long *mutationsPtr;
    unsigned long extra[5];
} NSFastEnumerationState;

@protocol NSFastEnumeration
- (NSUInteger)countByEnumeratingWithState:(NSFastEnumerationState *)state
                                  objects:(id __unsafe_unretained [])buffer
                                    count:(NSUInteger)len;
@end

// 审计修复 v4：系统协议只做前向声明，不在本地重复定义。
// 本地定义会让二进制带一份 __OBJC_PROTOCOL_$_NSObject 等重复协议元数据，
// 与真实 SDK 编译产物（引用外部协议符号）不一致，属加载期风险。
@protocol NSObject;

@interface NSObject <NSObject> {
    Class isa;
}
+ (instancetype)alloc;
- (instancetype)init;
+ (Class)class;
- (Class)class;
- (BOOL)isKindOfClass:(Class)aClass;
- (BOOL)respondsToSelector:(SEL)aSelector;
- (id)performSelector:(SEL)aSelector;
- (id)performSelector:(SEL)aSelector withObject:(id)object;
- (id)valueForKey:(NSString *)key;
- (void)setValue:(id)value forKey:(NSString *)key;
- (id)copy;
- (id)mutableCopy;
@end

@interface NSString : NSObject
@property (nonatomic, readonly) NSUInteger length;
+ (instancetype)stringWithFormat:(NSString *)format, ...;
- (BOOL)isEqualToString:(NSString *)aString;
- (BOOL)containsString:(NSString *)aString;
- (BOOL)hasPrefix:(NSString *)aString;
- (NSString *)stringByAppendingPathComponent:(NSString *)str;
- (NSString *)stringByAppendingString:(NSString *)aString;
- (NSString *)stringByTrimmingCharactersInSet:(NSCharacterSet *)set;
- (NSString *)substringToIndex:(NSUInteger)to;
- (NSString *)stringByAddingPercentEncodingWithAllowedCharacters:(NSCharacterSet *)allowedCharacters;
@end

@interface NSNumber : NSObject
@property (nonatomic, readonly) unsigned int unsignedIntValue;
+ (NSNumber *)numberWithBool:(BOOL)value;
+ (NSNumber *)numberWithInt:(int)value;
+ (NSNumber *)numberWithLong:(long)value;
+ (NSNumber *)numberWithUnsignedLong:(unsigned long)value;
+ (NSNumber *)numberWithDouble:(double)value;
+ (NSNumber *)numberWithUnsignedInt:(unsigned int)value;
+ (NSNumber *)numberWithInteger:(NSInteger)value;
+ (NSNumber *)numberWithUnsignedInteger:(NSUInteger)value;
@end

@interface NSArray<__covariant ObjectType> : NSObject <NSFastEnumeration>
@property (nonatomic, readonly) NSUInteger count;
@property (nonatomic, readonly, strong) ObjectType firstObject;
+ (instancetype)array;
+ (instancetype)arrayWithObjects:(const id [])objects count:(NSUInteger)cnt;
- (BOOL)containsObject:(id)anObject;
- (NSUInteger)indexOfObject:(id)anObject;
- (ObjectType)objectAtIndexedSubscript:(NSUInteger)idx;
@end

@interface NSMutableArray<ObjectType> : NSArray<ObjectType>
+ (instancetype)array;
- (void)addObject:(ObjectType)anObject;
- (void)addObjectsFromArray:(NSArray<ObjectType> *)otherArray;
- (void)removeObjectAtIndex:(NSUInteger)index;
- (void)insertObject:(ObjectType)anObject atIndex:(NSUInteger)index;
- (void)setObject:(ObjectType)obj atIndexedSubscript:(NSUInteger)idx;
@end

@interface NSDictionary<__covariant KeyType, __covariant ObjectType> : NSObject
@property (nonatomic, readonly) NSUInteger count;
+ (instancetype)dictionary;
+ (instancetype)dictionaryWithObjects:(const id [])objects forKeys:(const id [])keys count:(NSUInteger)cnt;
+ (instancetype)dictionaryWithContentsOfFile:(NSString *)path;
- (ObjectType)objectForKeyedSubscript:(KeyType)key;
- (BOOL)writeToFile:(NSString *)path atomically:(BOOL)useAuxiliaryFile;
@end

@interface NSMutableDictionary<KeyType, ObjectType> : NSDictionary<KeyType, ObjectType>
- (void)setObject:(ObjectType)obj forKeyedSubscript:(KeyType)key;
@end

@interface NSSet<__covariant ObjectType> : NSObject <NSFastEnumeration>
@property (nonatomic, readonly) NSUInteger count;
@end

@interface NSIndexSet : NSObject
+ (instancetype)indexSetWithIndex:(NSUInteger)value;
@end

@interface NSCharacterSet : NSObject
+ (instancetype)whitespaceAndNewlineCharacterSet;
+ (instancetype)URLQueryAllowedCharacterSet;
+ (instancetype)URLFragmentAllowedCharacterSet;
@end

@interface NSURL : NSObject
+ (instancetype)URLWithString:(NSString *)URLString;
@end

@interface NSData : NSObject
- (BOOL)writeToFile:(NSString *)path atomically:(BOOL)useAuxiliaryFile;
@end

@interface NSError : NSObject
@end

@interface NSException : NSObject
@property (nonatomic, readonly, copy) NSString *reason;
@end

@interface NSUUID : NSObject
+ (instancetype)UUID;
@property (nonatomic, readonly, copy) NSString *UUIDString;
@end

@interface NSThread : NSObject
+ (BOOL)isMainThread;
@end

typedef NSUInteger NSSearchPathDirectory;
enum { NSDocumentDirectory = 9 };
typedef NSUInteger NSSearchPathDomainMask;
enum { NSUserDomainMask = 1 };

@interface NSFileManager : NSObject
+ (instancetype)defaultManager;
- (BOOL)createDirectoryAtPath:(NSString *)path
  withIntermediateDirectories:(BOOL)createIntermediates
                   attributes:(NSDictionary *)attributes
                        error:(NSError **)error;
- (BOOL)removeItemAtPath:(NSString *)path error:(NSError **)error;
@end

@interface NSIndexPath : NSObject
@end

@interface NSNotification : NSObject
@end

@interface NSNotificationCenter : NSObject
+ (instancetype)defaultCenter;
- (id)addObserverForName:(NSString *)name
                  object:(id)obj
                   queue:(id)queue
              usingBlock:(void (^)(NSNotification *note))block;
@end

void NSLog(NSString *format, ...);
Class NSClassFromString(NSString *aClassName);
NSString *NSStringFromClass(Class aClass);
NSArray<NSString *> *NSSearchPathForDirectoriesInDomains(NSSearchPathDirectory directory,
                                                         NSSearchPathDomainMask domainMask,
                                                         BOOL expandTilde);

// ---- v7 追加声明 ----
@interface NSData (GPv7)
+ (instancetype)dataWithContentsOfFile:(NSString *)path;
- (NSString *)base64EncodedStringWithOptions:(NSUInteger)options;
- (instancetype)initWithBase64EncodedString:(NSString *)base64String
                                    options:(NSUInteger)options;
@end

@interface NSURL (GPv7)
+ (instancetype)fileURLWithPath:(NSString *)path;
@property (nonatomic, readonly, copy) NSString *path;
@end

@interface NSDictionary (GPv7)
@property (nonatomic, readonly, copy) NSArray *allKeys;
@end

@interface NSJSONSerialization : NSObject
+ (NSData *)dataWithJSONObject:(id)obj options:(NSUInteger)opt error:(NSError **)error;
+ (id)JSONObjectWithData:(NSData *)data options:(NSUInteger)opt error:(NSError **)error;
@end

@interface NSNumber (GPv7)
@property (nonatomic, readonly) NSInteger integerValue;
@property (nonatomic, readonly) double doubleValue;
@property (nonatomic, readonly) float floatValue;
@end

@interface NSMutableDictionary (GPv7)
+ (instancetype)dictionary;
@end

@interface NSString (GPv7)
- (NSString *)substringFromIndex:(NSUInteger)from;
@end

// ---- TestMP 追加声明 ----
typedef struct { NSUInteger location; NSUInteger length; } NSRange;
static inline NSRange NSMakeRange(NSUInteger loc, NSUInteger len) {
    NSRange r = {loc, len}; return r;
}
@interface NSString (GPTestMP)
- (const char *)UTF8String;
- (NSRange)rangeOfString:(NSString *)aString;
- (NSRange)rangeOfCharacterFromSet:(NSCharacterSet *)aSet;
- (NSArray<NSString *> *)componentsSeparatedByString:(NSString *)separator;
- (NSString *)stringByRemovingPercentEncoding;
- (NSString *)lowercaseString;
- (unsigned short)characterAtIndex:(NSUInteger)index;
@end
@interface NSNumber (GPTestMP)
- (BOOL)boolValue;
@end
@interface NSArray (GPTestMP)
- (NSArray *)subarrayWithRange:(NSRange)range;
- (NSString *)componentsJoinedByString:(NSString *)separator;
@end
@interface NSString (GPTestMP2)
+ (instancetype)stringWithUTF8String:(const char *)bytes;
@end
@interface NSMutableString : NSString
+ (instancetype)string;
- (void)appendString:(NSString *)aString;
@end
NSString *NSStringFromSelector(SEL aSelector);
NSString *NSStringFromClass(Class aClass);
SEL NSSelectorFromString(NSString *aSelectorName);
Class NSClassFromString(NSString *aClassName);
@interface NSString (GPTestMP4)
- (BOOL)hasSuffix:(NSString *)aString;
@end
@interface NSValue : NSObject
+ (instancetype)valueWithPointer:(const void *)pointer;
@end
@interface NSMutableSet<ObjectType> : NSSet<ObjectType>
+ (instancetype)set;
- (void)addObject:(ObjectType)anObject;
- (BOOL)containsObject:(id)anObject;
@end

// ---- TestMP7 追加真实声明 ----
@interface NSString (GPTestMP7)
- (NSData *)dataUsingEncoding:(NSUInteger)encoding;
@end
