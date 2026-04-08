#include "CapsLockPassthrough.h"

#include <fcitx-utils/keysym.h>
#include <fcitx/event.h>
#include <fcitx/inputpanel.h>
#include <fcitx/instance.h>

static void handleKeyEvent(fcitx::Event &event) {
  auto &keyEvent = static_cast<fcitx::KeyEvent &>(event);

  if (keyEvent.rawKey().sym() == FcitxKey_Caps_Lock) {
    return;
  }

  if (keyEvent.rawKey().states().test(fcitx::KeyState::CapsLock)) {
    auto &panel = keyEvent.inputContext()->inputPanel();
    bool preeditEmpty = panel.preedit().empty() && panel.clientPreedit().empty();
    if (preeditEmpty) {
      // skip other event handler in fcitx
      keyEvent.filter();
    }
  }
}

CapsLockPassthrough::CapsLockPassthrough(fcitx::Instance *instance) {
  eventHandler_ = instance->watchEvent(fcitx::EventType::InputContextKeyEvent, fcitx::EventWatcherPhase::PreInputMethod, handleKeyEvent);
}

fcitx::AddonInstance *CapsLockPassthroughFactory::create(fcitx::AddonManager *manager) {
  return new CapsLockPassthrough(manager->instance());
}

FCITX_ADDON_FACTORY(CapsLockPassthroughFactory);