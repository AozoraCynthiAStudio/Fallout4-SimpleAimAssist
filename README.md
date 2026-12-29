# SimpleAimAssist

> Fallout 4 的原生 F4SE 辅助瞄准与目标锁定模组，支持键鼠、手柄和目标标记。  
> A native F4SE aim-assist and target-lock mod for Fallout 4 with keyboard, gamepad, and target markers.

[![Release](https://img.shields.io/badge/version-1.3.0-0969da?style=for-the-badge)](releases/v1.3.0/RELEASE_NOTES.md)
[![F4SE](https://img.shields.io/badge/F4SE-required-8250df?style=for-the-badge)](https://f4se.silverlock.org/)
[![Input](https://img.shields.io/badge/input-gamepad%20%7C%20keyboard%2Fmouse-f0883e?style=for-the-badge)](#features)
[![License](https://img.shields.io/badge/license-Non--Commercial%20Open%20License-dc2626?style=for-the-badge)](LICENSE.md)

<p align="center">
  <b>[AIM] Aim Assist</b>&nbsp;&nbsp;·&nbsp;&nbsp;
  <b>[LOCK] Target Lock</b>&nbsp;&nbsp;·&nbsp;&nbsp;
  <b>[RANGE] Melee / Ranged</b>&nbsp;&nbsp;·&nbsp;&nbsp;
  <b>[HUD] Target Marker</b>
</p>

## 1.3.0 · Downloads / 下载

| Package / 文件 | Installation / 安装 |
|---|---|
| [English main / 英文主包](releases/v1.3.0/SimpleAimAssist_1.3.0_EN.zip) | Required for every language. 所有语言均需安装。 |
| [Simplified Chinese / 简中覆盖包](releases/v1.3.0/SimpleAimAssist_1.3.0_CHS_Patch.zip) | Load after the main package. 中文玩家让此包覆盖主包。 |
| [Translation Kit / 翻译包](releases/v1.3.0/SimpleAimAssist_1.3.0_Translation_Kit.zip) | Templates for translators only. 仅供翻译作者使用。 |

[Release notes / 版本说明](releases/v1.3.0/RELEASE_NOTES.md) · [SHA-256](releases/v1.3.0/SHA256SUMS.txt) · [Translation guide / 翻译指南](Source/Localization/TRANSLATING.md)

## 中文

### 安装与使用

停用旧版和测试版，通过 MO2 安装英文主包。需要简中时，将中文覆盖包放在左栏主包下方，让它覆盖三个文件。切换语言后通过 F4SE 重启游戏。原有 MCM 设置可保留。

1.3.0 修正第三人称俯瞄偏高和仰瞄偏低的问题，按屏幕中心校正竖直方向。自定义偏心准星可能影响对齐。追踪强度默认为 0.5，范围 0.1–30。首次使用时请在 MCM 选择输入设备，默认使用手柄。使用键鼠独立锁定或快速切换瞄准部位前，请先绑定对应快捷键。

HUD 提示从 `Data/F4SE/Plugins/SimpleAimAssist/Localization.ini` 读取。缺失或空白的条目使用英文，菜单标题可自由翻译。

SimpleAimAssist 为 Fallout 4 提供轻量的辅助瞄准和目标锁定功能。项目包含 F4SE 原生插件、MCM 配置、Papyrus 接口和可选的 Scaleform 目标标记。

### 功能

| 标记 | 功能 |
|---|---|
| `[AIM]` | 普通瞄准状态下的辅助瞄准 |
| `[LOCK]` | 独立目标锁定模式 |
| `[INPUT]` | 键鼠、手柄严格选择或自动共存参数 |
| `[RANGE]` | 近战与远程武器使用不同锁定距离 |
| `[ANCHOR]` | 三个目标锚点、快速切换和移动准星后的延迟回锚点 |
| `[TRACK]` | 普通辅助可关闭持续准星追踪，独立锁定不受影响 |
| `[MCM]` | 目标切换、吸附范围、追踪强度和高倍镜限制设置 |
| `[HUD]` | 可选的目标头顶 HUD 标记 |
| `[LAB]` | 可选的未进入战斗敌对目标锁定实验功能 |

### 前置要求

- Fallout 4。
- 与游戏版本匹配的 F4SE。
- Address Library for F4SE Plugins。
- MCM / F4MCM。
- Microsoft Visual C++ x64 Redistributable。

DLL 声明兼容 OG、NG 和 AE 的多个运行时，包含 1.10.163、1.10.984、1.11.221 和 1.11.240。尚未逐一完成实机验证。

核心辅助瞄准不需要 ESP、ESL、HUDFramework 或 FallUI。目标标记由 F4SE 和 Scaleform SWF 提供。

### 仓库结构

```text
Source/                         源码和构建脚本
Source/Localization/            HUD 语言文件和翻译指南
releases/v1.3.0/                安装包、翻译包、版本说明和校验值
```

### 构建

源码不绑定开发者本机路径。先设置 CommonLibF4 路径：

```powershell
$env:COMMONLIBF4_ROOT = 'D:\path\to\CommonLibF4'
cd Source
xmake build -P . -r -j2
```

Papyrus 和 SWF 构建脚本需要分别提供 Caprica、Papyrus flags、Fallout 4 source、Apache Flex SDK 和 playerglobal.swc 的路径。详见 `Source/build_papyrus.ps1` 与 `Source/build_target_marker_swf.ps1`。

可使用以下环境变量：`CAPRICA_PATH`、`PAPYRUS_FLAGS`、`PAPYRUS_GAME_SOURCE`、`FLEX_SDK` 和 `PLAYERGLOBAL_SWC`。

## English

### Installation and setup

Disable older full packages and test builds. Install the English main package with MO2. For another language, give one matching translation patch priority over the main package in the left pane. Restart through F4SE after switching languages. Existing MCM settings can be kept.

Version 1.3.0 corrects vertical drift when aiming uphill or downhill in third person. It assumes a centered crosshair. Tracking Strength defaults to 0.5 and ranges from 0.1 to 30. Select your input mode in MCM first. Gamepad is the default. Bind a keyboard or mouse shortcut for Independent Lock or Quick Cycle Aim Anchor if needed.

HUD messages come from `Data/F4SE/Plugins/SimpleAimAssist/Localization.ini`. Missing or empty entries use English. The MCM display name no longer determines the HUD language.

SimpleAimAssist is a lightweight Fallout 4 F4SE mod that provides aim assistance and target locking. The repository includes the native F4SE plugin, MCM configuration, Papyrus bindings, and an optional Scaleform target marker.

### Features

| Marker | Feature |
|---|---|
| `[AIM]` | Aim assistance driven by the actual game aim state |
| `[LOCK]` | Optional independent target-lock mode |
| `[INPUT]` | Strict keyboard/mouse, gamepad, or automatic coexistence tuning |
| `[RANGE]` | Different lock distances for melee and ranged weapons |
| `[ANCHOR]` | Three target anchors, quick cycling, and delayed return after manual crosshair movement |
| `[TRACK]` | Optional continuous tracking for normal assist; Independent Lock is unaffected |
| `[MCM]` | Configurable target switching, search cone, tracking strength, and high-zoom behavior |
| `[HUD]` | Optional HUD marker above the selected target |
| `[LAB]` | Experimental support for hostile targets that have not entered combat |

### Requirements

- Fallout 4.
- The F4SE build matching the installed game runtime.
- Address Library for F4SE Plugins.
- MCM / F4MCM.
- Microsoft Visual C++ x64 Redistributable.

The DLL declares multiple OG, NG and AE runtimes, including 1.10.163, 1.10.984, 1.11.221 and 1.11.240. In-game coverage varies by runtime.

The core aim assist does not require ESP, ESL, HUDFramework, or FallUI. The target marker is provided by F4SE and a Scaleform SWF.

### Build

The source tree does not depend on the original developer's local paths. Set the CommonLibF4 checkout before building:

```powershell
$env:COMMONLIBF4_ROOT = 'D:\path\to\CommonLibF4'
cd Source
xmake build -P . -r -j2
```

Papyrus and SWF builds require paths to Caprica, Papyrus flags, Fallout 4 source files, Apache Flex SDK, and playerglobal.swc. See `Source/build_papyrus.ps1` and `Source/build_target_marker_swf.ps1`.

The scripts accept the environment variables `CAPRICA_PATH`, `PAPYRUS_FLAGS`, `PAPYRUS_GAME_SOURCE`, `FLEX_SDK`, and `PLAYERGLOBAL_SWC`.

## License

This project uses a custom **Non-Commercial Open License**. Non-commercial use, modification, patches, forks, non-commercial mod packs, and redistribution are allowed with attribution. Commercial use, paid bundling, paid support, and selling modified or compiled versions require prior permission from the author.

本项目采用自定义的**非商业开放许可**。允许保留署名后的非商业使用、修改、补丁、分支、非商业整合包和再发布；商业使用、付费整合、付费支持以及销售修改版或编译版需要事先联系作者。

See [LICENSE.md](LICENSE.md) for the complete bilingual terms. / 完整双语条款请查看 [LICENSE.md](LICENSE.md)。
