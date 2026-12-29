#include "../src/HudText.h"
#include <cassert>
#include <sstream>

int main()
{
    const auto& en = saa::GetHudText();
    assert(en.assist == "Aim Assist" && en.head == "Aim at Head");
    assert(en.torso == "Aim at Body" && en.lowerBody == "Aim at Lower Body");
    std::istringstream partial("\xEF\xBB\xBF[HUD]\r\nAimHead=  头部  \r\nAimTorso= \r\n"
        "; example\n# ignored\nAimAssist = A=B\n[Other]\nAimLowerBody=ignored");
    const auto p = saa::ReadHudText(partial);
    assert(p.assist == "A=B" && p.head == "头部" && p.torso == en.torso && p.lowerBody == en.lowerBody);
    std::ifstream file("Localization/CHS/Localization.ini", std::ios::binary);
    const auto ch = saa::ReadHudText(file);
    assert(ch.assist == "辅助瞄准" && ch.head == "瞄准头部" && ch.torso == "瞄准身体" && ch.lowerBody == "瞄准下半身");
}
