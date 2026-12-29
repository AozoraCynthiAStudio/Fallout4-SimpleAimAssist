#pragma once

#include <fstream>
#include <istream>
#include <string>
#include <string_view>

namespace saa
{
	struct HudText
	{
		std::string assist = "Aim Assist";
		std::string head = "Aim at Head";
		std::string torso = "Aim at Body";
		std::string lowerBody = "Aim at Lower Body";
	};

	inline HudText ReadHudText(std::istream& input)
	{
		const auto trim = [](std::string_view s) {
			const auto first = s.find_first_not_of(" \t\r\n");
			return first == s.npos ? std::string_view{} :
				s.substr(first, s.find_last_not_of(" \t\r\n") - first + 1);
		};
		HudText result;
		bool inHud = false;
		std::string line;
		while (std::getline(input, line)) {
			std::string_view row(line);
			if (row.starts_with("\xEF\xBB\xBF")) {
				row.remove_prefix(3);
			}
			row = trim(row);
			if (row.empty() || row.front() == ';' || row.front() == '#') {
				continue;
			}
			if (row.front() == '[') {
				inHud = row == "[HUD]";
				continue;
			}
			const auto sep = row.find('=');
			if (!inHud || sep == row.npos) {
				continue;
			}
			const auto key = trim(row.substr(0, sep));
			const auto value = trim(row.substr(sep + 1));
			if (value.empty() || value.find('\0') != value.npos) {
				continue;
			}
			if (key == "AimAssist") {
				result.assist = value;
			} else if (key == "AimHead") {
				result.head = value;
			} else if (key == "AimTorso") {
				result.torso = value;
			} else if (key == "AimLowerBody") {
				result.lowerBody = value;
			}
		}
		return result;
	}

	inline const HudText& GetHudText()
	{
		static const HudText text = [] {
			std::ifstream file("Data/F4SE/Plugins/SimpleAimAssist/Localization.ini", std::ios::binary);
			return ReadHudText(file);
		}();
		return text;
	}
}
