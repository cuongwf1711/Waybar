#pragma once

#include <string>

#include "ALabel.hpp"
#include "bar.hpp"
#include "modules/hyprland/backend.hpp"
#include "modules/hyprland/language_format.hpp"
#include "util/json.hpp"

namespace waybar::modules::hyprland {

class Language : public waybar::ALabel, public EventHandler {
 public:
  Language(const std::string&, const waybar::Bar&, const Json::Value&);
  virtual ~Language();

  auto update() -> void override;

 private:
  void onEvent(const std::string&) override;

  void initLanguage();

  using Layout = LanguageLayout;

  static auto getLayout(const std::string&) -> Layout;

  std::mutex mutex_;
  const Bar& bar_;
  util::JsonParser parser_;

  Layout layout_;
  std::string tooltip_format_;

  IPC& m_ipc;
};

}  // namespace waybar::modules::hyprland
