# SimpleAimAssist 1.3.0 translation guide

Copy the contents of Template to a new folder. Translate three UTF-8 files. Keep the paths relative to Fallout 4/Data.

| File | Translate |
|---|---|
| MCM/Config/SimpleAimAssist/config.json | displayName, pageDisplayName, text, help and the strings inside options |
| MCM/Config/SimpleAimAssist/keybinds.json | desc only |
| F4SE/Plugins/SimpleAimAssist/Localization.ini | Values after the first equals sign under [HUD] |

Preserve modName, IDs, option order, action names, script names, parameters, numbers and booleans. Use valid JSON with double quotes. Escape embedded double quotes and backslashes. The MCM display name can be translated freely.

Keep the INI section and key names exactly as written. Use one line per message. Put comments on separate lines beginning with # or ;. The INI accepts UTF-8 with or without BOM. Missing or blank values use the built-in English message. AimTorso corresponds to Body in MCM. AimAssist is the general hint string and may not appear during normal play.

Zip the F4SE and MCM folders together at the archive root. Require the matching English main package and let your patch overwrite its three files. Keep the license and retain the author and repository attribution in LICENSE.md when redistributing. Restart the game after changing language. Check menu pages, hotkey descriptions and all three Quick Cycle Aim Anchor messages. Your game fonts must support the translated characters.

## 中文说明

复制 Template 内的 F4SE 和 MCM 两个目录，按上表翻译 UTF-8 文本。保留 modName、ID、选项顺序、脚本名、动作、参数和数值。HUD 文件仅翻译 [HUD] 下等号右侧的内容，每条提示独占一行，缺失或留空时使用英文。

将 F4SE 和 MCM 放在压缩包根目录，注明依赖同版本英文主包。发布时请保留 LICENSE.md 所列作者与仓库署名。让译包覆盖主包后重启游戏，检查菜单、按键说明和三个部位的切换提示。游戏字体需支持目标语言。
