# WoWVita HD UI v0.2 (experimental)

Based on the supplied working v0.1 source. Same title ID WOWV00001, data paths, network protocol and game packs. No new conversion is required. Back up the current VPK and user data before installing.

## Controls (PS Vita)
- In Forever mode, tap the numbered 1–4 selectors at the bottom of the main screen to select a hotbar set. Tap either half of the `< Pn >` button to turn the hotbar page. The old front L2/R2 toggles also work. Hold the left/right outer thirds of the rear touch panel for L2/R2 (both for set 4); disable rear triggers under Settings > Touch if grip causes accidental presses. The base selection remains when released.
- Tap displayed ability icons to activate the corresponding existing slot. Tap `Use` for the existing interaction action regardless of the selected set. Classic mode retains its own controls.
- Tap a lootable corpse once (within the existing five-yard loot range) to request loot. The client opens the touch panel when loot becomes available. `Take all` remains available. Settings > Touch > Auto loot is OFF by default; enabling it takes all only after an ordinary loot window opens while not grouped. No automatic movement, repeated polling or group-roll voting is added. Server permissions/range remain enforced.
- Tap the visible quest tracker entry to open its quest log detail. Tap the minimap preview to open Map. The preview is a cropped north-up zone map with player marker, not a fully featured retail minimap. If map art is missing, a Map button is shown instead.
- Pinch inside the full map with two fingers for the existing 1x/2x/4x zoom. Outside the map, two fingers still cycle layouts. Drag a single finger across the world to rotate the camera; release without dragging to tap/select. The compact touch-panel preview is now near the lower-left side of the central HUD (rather than over the right ability diamond); tap it to open the larger panel. Tap outside to close.
- Settings > Touch: Auto loot, Text size (Normal/Large; quest body, chat and lists), Edge AA (test), Rear L2/R2. Settings are persisted in the existing pad configuration. Edge AA defaults OFF: optional directional post-processing of the top screen, not hardware MSAA; it can soften top-screen text or reduce FPS. The touch-panel texture is not filtered by the AA shader. If shader creation fails, ordinary blitting is retained.

## Rendering
- 960x544 main world render target and corrected world projection aspect. Legacy 400x240 logical HUD and 320x240 logical touch coordinates are preserved. Side-by-side layout is still available.
- HD touch panel 640x480 and 1024x1024 font atlas, same as v0.1. DejaVu Sans Regular replaces Bold at the same raster sizes (18/24/32px). HP/mana text is fitted to actual bar dimensions, with no heavy shadow.

## Build and verification
- Copy the modified files into the root of your existing Git repository (not into a nested directory), commit and push. Use Actions > Vita build > Run workflow > main, then download WoWVita-vpk. The workflow is unchanged from v0.1.
- Linux CMake configuration and shader generation completed; changed PC-compatible C++ translation units compiled. Standalone HD test passed: full display dimensions, touch panel coordinates, tap versus drag, gesture cancellation, pinch event queue and font glyph bounds/width/wrap including Czech/Slovak glyphs.
- VitaSDK and physical Vita are not available in the authoring environment: the Vita-specific touch backend, Vita Cg edge shader, final VPK, gameplay/loot with Kronos, FPS and the visual appearance have NOT been tested. Compiler warnings in existing map projection/render code remain. This is a trial build; keep v0.1 available for rollback.
