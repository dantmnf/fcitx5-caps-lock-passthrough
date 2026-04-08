#pragma once

#include <fcitx/addonfactory.h>
#include <fcitx/addonmanager.h>
#include <fcitx/instance.h>

class CapsLockPassthrough : public fcitx::AddonInstance {
public:
  CapsLockPassthrough(fcitx::Instance *instance);

private:
  std::unique_ptr<fcitx::HandlerTableEntry<fcitx::EventHandler>> eventHandler_;
};

class CapsLockPassthroughFactory : public fcitx::AddonFactory {
  fcitx::AddonInstance *create(fcitx::AddonManager *manager) override;
};
