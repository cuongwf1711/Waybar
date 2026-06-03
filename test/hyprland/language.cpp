#if __has_include(<catch2/catch_test_macros.hpp>)
#include <catch2/catch_test_macros.hpp>
#else
#include <catch2/catch.hpp>
#endif

#include "modules/hyprland/language_format.hpp"

namespace hyprland = waybar::modules::hyprland;

TEST_CASE("hyprland language layout formatter supports tooltip replacements",
          "[hyprland][language]") {
  hyprland::LanguageLayout layout{
      "English (US, intl., with dead keys)",
      "us",
      "intl",
      "en",
  };

  REQUIRE(hyprland::formatLanguageLayout(
              "Layout: {long} / {short} / {shortDescription} / {variant}",
              layout) == "Layout: English (US, intl., with dead keys) / us / en / intl");
}
