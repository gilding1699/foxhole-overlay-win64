// Foxhole (v3.8.5) — DirectX 11/12 External Overlay Configuration (build 7af8b82b)
#include <cstdint>

namespace OverlayProfile {
    constexpr const char* kProjectName = "Foxhole";
    constexpr const char* kVersion     = "v3.8.5";
    constexpr uint32_t    kBuildSalt   = 0x7af8b82b;

    struct VisualSettings {
        bool     enableBoxEsp      = true;
        bool     enableSkeleton    = true;
        bool     enableLootFilter  = true;
        bool     streamProofWindow = true;
        float    maxRenderDistM    = 422.0f;
        uint32_t targetRefreshHz   = 144;
    };
}
