# Digital Dashboard for Classic Cars — V0.2

An ESP32-based digital instrument cluster for classic vehicles without CAN Bus, with a browser-based visual editor and a constrained customization workflow for Claude Code.

## What's new in V0.2

- Browser-based visual dashboard editor (no build tools required).
- Live preview at a 1024×600 reference canvas.
- Add, select, move, resize, and remove supported widgets.
- Edit widget labels, data bindings, colors, and sizes.
- Switch between predefined themes.
- Export/import dashboard configuration as JSON.
- Generate a project-specific Claude Code prompt from the current configuration.
- Strict separation between visual configuration and hardware acquisition.

## Project structure

```text
.
├── README.md
├── platformio.ini
├── editor/
│   ├── index.html
│   ├── styles.css
│   └── editor.js
├── schema/
│   └── dashboard.schema.json
├── config/
│   └── dashboard.default.json
├── docs/
│   ├── architecture.md
│   ├── claude-workflow.md
│   └── hardware-safety.md
├── include/
│   ├── config.h
│   └── sensors.h
└── src/
    ├── main.cpp
    └── sensors.cpp
```

## Run the visual editor

Open `editor/index.html` in a modern desktop browser. The editor is a static application and does not require a server or external dependencies.

The editor supports:
- selecting and moving widgets on the dashboard canvas;
- resizing selected widgets using the lower-right handle;
- adding supported widget types from the toolbar;
- editing the selected widget in the properties panel;
- changing themes;
- importing and exporting JSON;
- generating a Claude Code instruction prompt.

## Claude Code workflow

1. Open this repository in Claude Code.
2. Open the visual editor and export the current dashboard JSON.
3. Give Claude the JSON and the constraints in `docs/claude-workflow.md`.
4. Ask Claude to modify only allowed schema properties or approved renderer components.
5. Validate the JSON against `schema/dashboard.schema.json`.
6. Import the generated JSON into the editor and inspect the preview.

Claude is a development-time assistant. The vehicle dashboard does not require a live Claude API connection and should remain operational offline.

## Important hardware note

This software is an experimental development platform, not a certified road-use instrument cluster. Never connect automotive 12 V, ignition-coil, injector, alternator, or unconditioned sensor signals directly to ESP32 pins. Use appropriately engineered automotive protection and signal-conditioning circuits. Validate all measurements against independent instruments.

The 7-inch TFT model/interface has not yet been identified. V0.2 therefore provides a browser preview and schema architecture, not a finished TFT driver.

## Current status

**V0.2 — Visual editor prototype.** The browser editor is functional as a configuration prototype. The embedded display renderer, TFT driver, hardware calibration, and vehicle validation remain future work.
