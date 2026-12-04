# Claude Code Customization Contract

Claude Code is allowed to customize the dashboard within a defined contract.

## Allowed
- Modify widget position, dimensions, label, accent color, min/max display scale and approved data binding.
- Select one of the predefined themes.
- Reorder, add or remove approved widgets.
- Improve the visual renderer while preserving the schema contract.
- Propose a new widget type, but do not implement it until its data source, limits and schema changes are reviewed.

## Not allowed without explicit engineering review
- Change GPIO assignments or sensor acquisition behavior as part of a visual request.
- Connect vehicle signals directly to ESP32 pins.
- Invent sensor readings or claim a planned signal is implemented.
- Add arbitrary executable code to dashboard JSON.
- Add network calls or a live Claude API dependency to the in-car runtime.
- Exceed canvas bounds, widget count or allowed widget dimensions.
- Change schema version without a migration plan.

## Required workflow
1. Read `README.md`, `docs/architecture.md`, `docs/hardware-safety.md`, and `schema/dashboard.schema.json`.
2. Inspect the current `config/dashboard.default.json`.
3. Make the smallest change that satisfies the visual request.
4. Validate every widget against the schema.
5. Return the complete JSON configuration and summarize changes.
6. Identify any requested feature that needs new hardware, a new sensor binding, or a schema extension.

Claude is a development-time tool. The car dashboard must operate offline without Claude.
