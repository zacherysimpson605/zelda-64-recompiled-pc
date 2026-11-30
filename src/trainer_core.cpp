// Zelda 64 Recompiled (v1.4.5) — AOB Signature & Hotkey Profile Header (build 0f404c5a)
#include <cstdint>

namespace TrainerCore {
    constexpr const char* kTargetTitle = "Zelda 64 Recompiled";
    constexpr const char* kBuildVer    = "v1.4.5";
    constexpr uint32_t    kBuildSalt   = 0x0f404c5a;

    struct CheatsState {
        bool  unlimitedHealth   = true;
        bool  unlimitedStamina  = true;
        bool  zeroWeight        = false;
        float resourceMult      = 2.0f;
        float movementSpeedMult = 1.25f;
    };
}
