# V0.2 Architecture

## Separation of concerns

1. **Sensor layer (ESP32 firmware):** reads conditioned electrical signals and exposes normalized telemetry.
2. **Dashboard schema:** declarative JSON configuration for layout, theme, widgets, data bindings and visual properties.
3. **Editor:** browser-based tool for arranging approved widgets and editing safe visual properties.
4. **Renderer:** consumes the schema and telemetry. The current browser renderer is a prototype; a TFT renderer will be implemented after the exact display is selected.
5. **Claude Code:** development-time assistant that edits schema values and approved renderer components within project constraints.

## Why JSON configuration?

Visual changes should not require changes to GPIO acquisition code or a firmware rebuild. A validated JSON document can be edited, reviewed, versioned and transferred to the eventual embedded renderer.

## Data flow

Vehicle sensors -> protected conditioning circuits -> ESP32 acquisition -> normalized telemetry -> dashboard renderer.

The editor currently uses simulated browser values. It is not connected to the ESP32 yet.
