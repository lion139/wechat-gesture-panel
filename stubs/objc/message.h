// 最小 objc/message stub
#pragma once
#include <objc/runtime.h>

id objc_msgSend(id receiver, SEL op, ...);
id objc_msgSendSuper(struct objc_super *super, SEL op, ...);
id objc_msgSendSuper2(struct objc_super *super, SEL op, ...);
