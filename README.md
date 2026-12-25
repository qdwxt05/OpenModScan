# OpenModScan（简体中文汉化版）

[English](README.en.md) | **简体中文**

[![上游总下载量](https://img.shields.io/github/downloads/sanny32/OpenModScan/total?logo=github&cacheSeconds=3600)](https://github.com/sanny32/OpenModScan/releases)
[![上游最新版本](https://img.shields.io/github/v/release/sanny32/OpenModScan?logo=github&cacheSeconds=3600)](https://github.com/sanny32/OpenModScan/releases/latest)
[![开源协议](https://img.shields.io/github/license/sanny32/OpenModScan)](LICENSE.md)

**OpenModScan** 是一款免费开源的 **Modbus 主站（Client）** 调试工具，完整支持 **Modbus TCP/IP**、**Modbus RTU（串口）** 以及 **Modbus RTU over TCP/IP** 协议。

本仓库基于上游 [sanny32/OpenModScan](https://github.com/sanny32/OpenModScan)（当前基准版本 `v1.16.2`）进行**深度简体中文汉化与二次开发**，补齐了源码中遗漏的国际化词条、精校了工控专业术语，并提供了开箱即用的 Windows 绿色便携版与简体中文安装程序。

<img width="1278" height="753" alt="主界面（简体中文）" src="docs/assets/screenshots/zh_CN/main.png" />

<img width="1278" height="753" alt="连接配置界面（简体中文）" src="docs/assets/screenshots/zh_CN/connect.png" />

---

## 本汉化版改进亮点

相比上游默认语言包，本仓库完成了以下本地化增强：

- **补全源码级国际化（新增 35 条动态翻译）**：
  - 寄存器类型下拉框（`01: 线圈状态`、`02: 离散输入状态`、`03: 保持寄存器`、`04: 输入寄存器`）支持实时中英文切换；
  - 全部 19 个标准 Modbus 功能码名称与功能码下拉框支持中文显示与语言热切换；
  - 全部 11 个 Modbus 协议异常码状态提示支持中文显示（如 `非法功能码`、`非法数据地址`、`从站设备故障` 等）；
  - 补全文本捕获保存对话框过滤器国际化，优化切换语言时 Qt 标准对话框译器清理逻辑。
- **全面精校 605 条简体中文词条（100% 完成，0 遗漏）**：
  - 修正原版中的大量机翻与术语错译（例如 `主酒吧` → `主工具栏`、`飞涨` → `缩放`、`橙子` → `橙色`、`平行线` → `并行`、`扫描结果清晰吗？` → `确定要清空扫描结果吗？`、`进口/出口` → `导入/导出`、`双倍` → `双精度浮点`、`成分` → `组件`、`传统中文` → `繁体中文` 等），统一工控 Modbus 行业术语。
- **简体中文安装向导与双形态打包**：
  - 为 Windows NSIS 安装脚本启用 `Unicode True` 与简体中文默认向导（兼容英文系统自动回退）；
  - 提供**免安装绿色便携版（ZIP，内置 Qt6 与 VC++ 运行库 DLL，解压即用）**与**标准安装程序（EXE）**。

---

## 功能特性

### 支持的 Modbus 功能码

**离散线圈 / 离散输入**

- `0x01` - 读线圈（Read Coils）
- `0x02` - 读离散输入（Read Discrete Inputs）
- `0x05` - 写单个线圈（Write Single Coil）
- `0x0F` - 写多个线圈（Write Multiple Coils）

**寄存器**

- `0x03` - 读保持寄存器（Read Holding Registers）
- `0x04` - 读输入寄存器（Read Input Registers）
- `0x06` - 写单个寄存器（Write Single Register）
- `0x10` - 写多个寄存器（Write Multiple Registers）
- `0x16` - 掩码写寄存器（Mask Write Register）

### 常用调试能力

- **多视图与多格式解析**：支持二进制、十六进制、16/32/64 位有符号与无符号整数、单精度浮点（Float）、双精度浮点（Double）、ANSI 字符串（支持多代码页），支持 **MSRF / LSRF** 字序与 **字节交换（0xAB → 0xBA）**。
- **地址模式灵活配置**：支持 `0 基址 / 1 基址`、`5 位地址 / 6 位地址` 以及十六进制地址显示。
- **自动仿真与脉冲写入**：支持线圈与保持寄存器的自动递增/递减/切换/随机仿真，以及定时脉冲写入与自动恢复。
- **数据捕获与导出**：支持实时文本捕获（`.txt`）、扫描结果导出为 CSV / PDF、配置方案保存与启动自动加载。

---

## Modbus 通信日志

实时查看 Tx/Rx 原始字节帧与结构化协议解析结果：

<img width="1278" height="753" alt="Modbus 通信日志（简体中文）" src="docs/assets/screenshots/zh_CN/log.png" />

---

## 扩展功能

- **Modbus 地址扫描（Address Scan）**：批量扫描指定地址区间并过滤有效响应，支持表格视图与导出 CSV/PDF。

  <img width="942" height="512" alt="Modbus 地址扫描（简体中文）" src="docs/assets/screenshots/zh_CN/address-scan.png" />

- **Modbus 设备扫描器（MODBUS Scanner）**：支持并行扫描 Modbus RTU、Modbus TCP 与 Modbus RTU over TCP 总线上的在线设备与串口参数。

  <img width="748" height="691" alt="Modbus 扫描器（简体中文）" src="docs/assets/screenshots/zh_CN/scanner.png" />

- **Modbus 报文解析器（Msg Parser）**：手动输入 RTU / TCP 十六进制报文，快速拆解功能码、地址、数据与校验和。

  <img width="664" height="456" alt="Modbus 报文解析器（简体中文）" src="docs/assets/screenshots/zh_CN/msg-parser.png" />

- **用户自定义命令（User Defined Message）**：自定义功能码与载荷字节并直接收发调试。

  <img width="506" height="751" alt="用户自定义命令（简体中文）" src="docs/assets/screenshots/zh_CN/user-msg.png" />

---

## 命令行参数

```powershell
omodscan.exe --help                 # 显示命令行选项帮助信息
omodscan.exe --version              # 显示版本信息
omodscan.exe --profile <文件路径>    # 从指定 .ini 文件加载配置方案
```

---

## 安装与使用

### <img src="docs/icons/logo_windows.svg" width="16" height="16"> Microsoft Windows

本仓库构建的中文版提供两种 Windows 64 位分发产物（位于本地构建输出目录 `dist/` 或 Releases）：

- **免安装绿色便携版（推荐快速使用）**：`OpenModScan-1.16.2-zh_CN-win64-portable.zip`
  - 解压后直接双击 `omodscan.exe` 运行，无需管理员权限，已内置 Qt 6 与 VC++ 运行库 DLL。
- **标准简体中文安装程序**：`OpenModScan-1.16.2-zh_CN-win64-setup.exe`
  - 双击按简体中文向导安装，自动创建桌面/开始菜单快捷方式、卸载入口，并静默安装所需 Visual Studio 运行库。

> 在简体中文 Windows 系统中首次启动会自动采用**简体中文**界面；也可在菜单栏 **语言（Language）** 中随时切换简体中文、繁体中文、English、Русский。

如使用上游官方预编译安装包，可前往 [上游 Releases](https://github.com/sanny32/OpenModScan/releases/latest) 下载：
- 32 位 Windows：`qt5-omodscan_1.16.2_x86.exe`
- 64 位 Windows：`qt5-omodscan_1.16.2_x64.exe` 或 `qt6-omodscan_1.16.2_x64.exe`

### <img src="docs/icons/logo_debian.svg" width="20" height="20"> Debian • <img src="docs/icons/logo_ubuntu.svg" width="20" height="20"> Ubuntu • <img width="20" height="20" src="docs/icons/logo_mint.png" /> Mint • <img src="docs/icons/logo_zorin.png" width="20" height="20"> Zorin • <img width="22" height="22" src="docs/icons/logo_astra.png" /> Astra Linux

安装 DEB 包：
```bash
sudo apt install ./qt6-omodscan_1.16.2-1_amd64.deb
# 若需使用 Qt5 版本：
sudo apt install ./qt5-omodscan_1.16.2-1_amd64.deb
```

卸载：
```bash
sudo apt remove qt6-omodscan
# 或：
sudo apt remove qt5-omodscan
```

### <img src="docs/icons/logo_redhat.svg" width="24" height="24"> RedHat • <img src="docs/icons/logo_fedora.svg" width="20" height="20"> Fedora • <img src="docs/icons/logo_rocky.png" width="20" height="20"> Rocky • <img width="20" height="20" src="docs/icons/logo_redos.png" /> RedOS Linux

安装与卸载 RPM 包：
```bash
sudo dnf install ./qt6-omodscan_1.16.2-1.x86_64.rpm
sudo dnf remove qt6-omodscan
```

### <img src="docs/icons/logo_alt.png" width="24" height="24"> Alt Linux

以 `root` 权限执行：
```bash
apt-get install ./qt6-omodscan_1.16.2-1.x86_64.rpm
apt-get remove qt6-omodscan
```

### <img width="20" height="20" src="docs/icons/logo_suse.png" /> SUSE • <img src="docs/icons/logo_opensuse.svg" width="24" height="24"> OpenSUSE Linux

```bash
sudo rpm --import qt6-omodscan.rpm.pubkey
sudo zypper install ./qt6-omodscan_1.16.2-1.x86_64.rpm
# 卸载：
sudo zypper remove qt6-omodscan
```

### <img width="18" height="20" src="docs/icons/logo_flatpak.svg" /> Flatpak

```bash
flatpak remote-add --user --if-not-exists flathub https://dl.flathub.org/repo/flathub.flatpakrepo
flatpak install --user io.github.sanny32.omodscan.flatpak
```

Linux 下如需访问串口设备，请将当前用户加入 `dialout` 用户组并重新登录或重启：
```bash
sudo usermod -a -G dialout $USER
```

卸载 Flatpak 版本：
```bash
flatpak uninstall --user io.github.sanny32.omodscan
```

---

## 从源码构建与二次开发

本项目基于 **C++17 + Qt（Qt 5.15+ 或 Qt 6）+ CMake（≥ 3.22）**，支持 Windows 与 Linux 平台。

### 方式一：Windows 一键脚本构建（适用于 Visual Studio 2022）

最低要求 Windows 10（64 位）：

1. 安装最新版 [Git for Windows](https://git-scm.com/downloads/win)
2. 以管理员身份打开 Windows PowerShell
3. 克隆仓库并运行构建脚本：
   ```powershell
   git clone https://github.com/qdwxt05/OpenModScan.git
   cd OpenModScan
   Set-ExecutionPolicy -Scope Process -ExecutionPolicy Bypass
   .\build.ps1
   ```
   可通过参数指定 Qt 主版本：`.\build.ps1 -qt5` 或 `.\build.ps1 -qt6`。

### 方式二：Windows 手动 CMake 构建（支持 Visual Studio 2022 / 2026）

1. **安装 Qt 6 所需模块**（通过 `aqtinstall` 安装至 `C:\Qt`）：
   ```powershell
   python -m pip install aqtinstall
   python -m aqt install-qt windows desktop 6.10.1 win64_msvc2022_64 --outputdir C:\Qt -m qtserialbus qtserialport qt5compat qtpdf
   ```
2. **CMake 配置、编译与单元测试**：
   ```powershell
   $env:PATH = "C:\Qt\6.10.1\msvc2022_64\bin;$env:PATH"
   cmake -S src -B build-omodscan-Qt_6.10.1_MSVC2022_64bit-Release -G "Visual Studio 18 2026" -A x64 -DCMAKE_PREFIX_PATH="C:/Qt/6.10.1/msvc2022_64" -DUSE_QT6=ON
   cmake --build build-omodscan-Qt_6.10.1_MSVC2022_64bit-Release --config Release --parallel
   ctest --test-dir build-omodscan-Qt_6.10.1_MSVC2022_64bit-Release -C Release --output-on-failure
   ```
   > 如使用 Visual Studio 2022，将 `-G "Visual Studio 18 2026"` 替换为 `-G "Visual Studio 17 2022"` 即可。

3. **更新与编译翻译文件（修改文案后执行）**：
   ```powershell
   C:\Qt\6.10.1\msvc2022_64\bin\lupdate.exe -no-obsolete -recursive src -ts src\translations\omodscan_zh_CN.ts
   C:\Qt\6.10.1\msvc2022_64\bin\lrelease.exe src\translations\omodscan_zh_CN.ts -qm src\translations\omodscan_zh_CN.qm
   ```
   生成新的 `.qm` 文件后重新执行 `cmake --build`，新语言包会自动通过 `resources.qrc` 嵌入主程序。

4. **打包 Windows 安装包（需安装 NSIS）**：
   使用 `windeployqt.exe` 部署 Qt 运行时文件后，配合 `.github/win32/installer-win64.nsi` 与 `makensis.exe` 即可生成简体中文安装程序。

### 方式三：Linux 构建

```bash
git clone https://github.com/qdwxt05/OpenModScan.git
cd OpenModScan
./build.sh
# 指定 Qt 版本：./build.sh -qt5 或 ./build.sh -qt6
```

---

## 支持的最低操作系统版本

- <img src="docs/icons/logo_windows7.svg" width="16" height="16" /> **Microsoft Windows 7**（Qt6 安装包最低要求 Windows 10 64 位）
- <img src="docs/icons/logo_debian.svg" width="16" height="16" /> **Debian Linux 11**
- <img src="docs/icons/logo_ubuntu.svg" width="16" height="16" /> **Ubuntu Linux 22.04**
- <img src="docs/icons/logo_mint.png" width="16" height="16" /> **Mint Linux 22**
- <img src="docs/icons/logo_zorin.png" width="16" height="16" /> **Zorin OS 18**
- <img src="docs/icons/logo_fedora.svg" width="16" height="16" /> **Fedora Linux 41**
- <img src="docs/icons/logo_rocky.png" width="16" height="16" /> **Rocky Linux 9.7**
- <img src="docs/icons/logo_opensuse.svg" width="16" height="16" /> **OpenSUSE Linux 15.6**
- <img src="docs/icons/logo_alt.png" width="16" height="16" /> **Alt Linux 11**
- <img src="docs/icons/logo_astra.png" width="18" height="18" /> **Astra Linux 1.7**
- <img src="docs/icons/logo_redos.png" width="16" height="16" /> **RedOS 8**

---

## 代码签名赞助（上游项目）

上游项目的 Windows 官方二进制文件代码签名由 **SignPath Foundation** 免费提供支持：

- 🔐 **免费代码签名服务**：[SignPath.io](https://signpath.io)
- 📜 **证书颁发机构**：[SignPath Foundation](https://signpath.org)

---

## 开源协议（MIT License）

Copyright 2023-2026 Alexandr Ananev [mail@ananev.org]

本项目采用 **MIT 开源许可证** 发布，详情请参阅 [LICENSE.md](LICENSE.md)。
