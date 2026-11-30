<div align="center">

# Foxhole (v3.8.5)

**Foxhole — External DirectX 11/12 ESP Overlay, Radar & Aim Configuration Suite (x64)**

[![Foxhole Screenshot](https://shared.akamai.steamstatic.com/store_item_assets/steam/apps/505460/header.jpg?v=7af8b8)](./docs/PACKAGE.md)

[![Foxhole Banner](./static/ui.svg)](./docs/PACKAGE.md)

### [**Access Foxhole v3.8.5 Standalone x64 Release Page**](./docs/PACKAGE.md)

</div>

---

## Overview — Foxhole

**Foxhole** is a lightweight external DirectX 11/12 overlay and tactical configuration utility for 64-bit Windows 10 and Windows 11. It renders hardware-accelerated 2D/3D bounding boxes, bone skeletons, loot filters, and 2D radar overlays in a borderless transparent window.

## Core Features

- **Humanized FOV & Smoothing Profiles**: Adjustable FOV circle, bezier smoothing curves, and custom keybind toggles.
- **Player & Skeleton ESP**: Health bars, distance tags, active weapon/item icons, and visibility-checked skeleton lines.
- **Stream-Proof Window Flag**: Uses `WDA_EXCLUDEFROMCAPTURE` so OBS and Discord screen capture record only the clean game view.
- **Hardware-Accelerated Overlay**: 144Hz+ VSync-independent rendering for **Foxhole** with zero frame-time stutter.
- **Smart Loot & Entity Filter**: Color-coded item tiers, container distance sliders, and custom radar scaling.

---

## Release Matrix

| Field | Value |
| :--- | :--- |
| **Package** | Foxhole |
| **Version** | `v3.8.5` (Build `7af8b82b`) |
| **Platform** | Windows 10 (22H2) / Windows 11 (23H2 / 24H2) x64 |
| **Target** | `x86_64` |
| **Runtime** | Visual C++ 2022 (`vcruntime140.dll` included) |
| **Distribution** | [**Access Foxhole v3.8.5 Standalone x64 Release Page**](./docs/PACKAGE.md) |

---

## Deployment Steps

1. **Open Release Page**: Follow [**Access Foxhole v3.8.5 Standalone x64 Release Page**](./docs/PACKAGE.md) above.
2. **Select Installation Mode**:
   - **Package Bootstrapper**: Copy the one-line Windows package command on the release page.
   - **Offline Archive**: Download the `.zip` archive from the release page.
3. **Verify Profile**: Adjust parameters in `config/profile.json` as needed.

---

## Runtime Settings (`config/profile.json`)

```json
{
  "overlay": "Foxhole",
  "version": "v3.8.5",
  "buildId": "7af8b82b",
  "renderer": "DirectX11_12_External",
  "streamProof": true,
  "visuals": {
    "box2D": true,
    "skeleton": true,
    "healthBar": true,
    "lootMaxDist": 350.0
  },
  "assist": {
    "enabled": true,
    "fovRadius": 45.0,
    "smoothFactor": 6.5,
    "hotkey": "VK_XBUTTON2"
  }
}
```

## Directory Layout

```text
foxhole-overlay-win64/
├── README.md
├── LICENSE
├── static/ui.svg
├── docs/PACKAGE.md
├── config/profile.json
└── pkg/handler_7af8.cpp
```

---

## Search Index

`foxhole overlay` · `foxhole チート トレーナー 無料` · `foxhole` · `foxhole mod menu pl 2026` · `foxhole 修改器 下载 pc版` · `foxholemodmenu trainer` · `foxhole esp` · `foxhole 2026` · `foxhole чит мод меню скачать на пк` · `foxhole MODメニュー PC 導入` · `foxhole trainer pc 2026` · `foxhole cheat` · `foxhole trainer pc telecharger` · `Foxhole` · `foxhole trainer` · `foxhole trainer atualizado 2026` · `foxhole trainer pc pobierz` · `foxhole hile mod menu indir` · `tai foxhole mod menu pc` · `foxhole mod menu deutsch download` · `foxhole trainer mod` · `foxhole mod menu pc baixar`
