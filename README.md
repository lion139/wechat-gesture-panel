# 微信手势面板 (WeChat Gesture Panel)

个人项目。注入微信的 dylib 插件：底部标签栏滑动弹出液态玻璃面板，
项目自选添加（应用/网址/快捷指令/小程序/常用地点），含通话录音、语音备忘、
截图剪刀、备份恢复等。当前源码 v13.70（2026-12-25），arm64，iOS 16 部署目标。

## 自动编译（GitHub Actions）

推送到 `main` 或在 Actions 页手动运行 **Build**，会在 Ubuntu runner 上用
手写 stub 头文件 + clang/lld 交叉编译，产物 `GesturePanel.dylib` 在该次运行的
Artifacts 里下载。单独 dylib 直接导入签名软件，注入干净基础包、覆盖安装，不要删微信。

百度/夸克等密钥均在插件设置里运行时填写，代码中无硬编码密钥。
