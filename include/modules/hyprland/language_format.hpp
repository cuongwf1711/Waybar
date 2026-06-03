#pragma once

#include <fmt/format.h>

#include <string>

#include "util/string.hpp"

namespace waybar::modules::hyprland {

struct LanguageLayout {
  std::string full_name;
  std::string short_name;
  std::string variant;
  std::string short_description;
};

inline auto formatLanguageLayout(const std::string& format, const LanguageLayout& layout)
    -> std::string {
  return trim(fmt::format(fmt::runtime(format), fmt::arg("long", layout.full_name),
                          fmt::arg("short", layout.short_name),
                          fmt::arg("shortDescription", layout.short_description),
                          fmt::arg("variant", layout.variant)));
}

}  // namespace waybar::modules::hyprland
