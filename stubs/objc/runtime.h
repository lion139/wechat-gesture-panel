// 最小 objc runtime stub（仅声明，符号由宿主进程 libobjc 解析）
#pragma once
#include <stddef.h>
#include <stdbool.h>

typedef bool BOOL;
#define YES ((BOOL)1)
#define NO  ((BOOL)0)

typedef struct objc_object *id;
typedef struct objc_class *Class;
typedef struct objc_selector *SEL;
typedef struct objc_method *Method;
typedef id (*IMP)(id, SEL, ...);

#define nil ((id)0)
#define Nil ((Class)0)

struct objc_super {
    id receiver;
    Class super_class;
};

Method class_getInstanceMethod(Class cls, SEL name);
BOOL class_addMethod(Class cls, SEL name, IMP imp, const char *types);
IMP class_replaceMethod(Class cls, SEL name, IMP imp, const char *types);
IMP method_getImplementation(Method m);
const char *method_getTypeEncoding(Method m);
void method_exchangeImplementations(Method m1, Method m2);

typedef unsigned long objc_AssociationPolicy;
enum {
    OBJC_ASSOCIATION_ASSIGN = 0,
    OBJC_ASSOCIATION_RETAIN_NONATOMIC = 1,
    OBJC_ASSOCIATION_COPY_NONATOMIC = 3,
    OBJC_ASSOCIATION_RETAIN = 769,
    OBJC_ASSOCIATION_COPY = 771
};
id objc_getAssociatedObject(id object, const void *key);
void objc_setAssociatedObject(id object, const void *key, id value, objc_AssociationPolicy policy);

void *objc_autoreleasePoolPush(void);
void objc_autoreleasePoolPop(void *pool);

// ---- TestMP 自省追加声明 ----
typedef struct objc_ivar *Ivar;
int objc_getClassList(Class *buffer, int bufferCount);
Method *class_copyMethodList(Class cls, unsigned int *outCount);
Ivar *class_copyIvarList(Class cls, unsigned int *outCount);
SEL method_getName(Method m);
const char *sel_getName(SEL sel);
const char *ivar_getName(Ivar ivar);
const char *ivar_getTypeEncoding(Ivar ivar);
id object_getIvar(id object, Ivar ivar);
Class class_getSuperclass(Class cls);
const char *class_getName(Class cls);
void free(void *ptr);

// ---- TestMP3 接口清单自省追加声明 ----
typedef struct objc_property *objc_property_t;
objc_property_t *class_copyPropertyList(Class cls, unsigned int *outCount);
const char *property_getName(objc_property_t property);
const char *property_getAttributes(objc_property_t property);
