#!/bin/bash
# v8.5：Linux 手写 stub + clang/lld 交叉编译 GesturePanel.dylib
# flat lookup 绑定，ad-hoc 签名，不下载 SDK/工具链
set -e
cd "$(dirname "$0")"
clang -target arm64-apple-ios16.0 \
  -dynamiclib -nostdlib -fobjc-arc -O2 \
  -fno-constant-nsarray-literals -fno-constant-nsdictionary-literals -fno-constant-nsnumber-literals \
  -Wno-incompatible-pointer-types -Wno-objc-method-access \
  -I stubs -fuse-ld=lld \
  -Wl,-flat_namespace -Wl,-undefined,dynamic_lookup \
  -Wl,-install_name,@rpath/GesturePanel.dylib \
  -Wl,-current_version,13.70.0 -Wl,-compatibility_version,1.0 \
  -Wl,-headerpad_max_install_names \
  -Wl,-adhoc_codesign \
  GesturePanel.m \
  stubs/tbd/Foundation.tbd stubs/tbd/UIKit.tbd stubs/tbd/QuartzCore.tbd \
  stubs/tbd/CoreFoundation.tbd stubs/tbd/libobjc.tbd stubs/tbd/libSystem.tbd \
  -o GesturePanel.dylib
echo "编译完成: $(pwd)/GesturePanel.dylib"
file GesturePanel.dylib
