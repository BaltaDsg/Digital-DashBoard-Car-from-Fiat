# Digital-DashBoard-Car-from-Fiat
# Digital Dashboard for Classic Cars

**An open-source digital instrument cluster for classic and vintage vehicles, powered by ESP32.**

Building a modern digital dashboard for older cars that were designed without CAN Bus communication or modern electronic control units.

The goal is to create an affordable, modular, and customizable digital instrument cluster capable of reading traditional automotive sensor signals, processing vehicle data, and displaying real-time information on a modern screen.

---

## 🚗 Project Overview

Many classic and vintage vehicles still rely on traditional analog instruments, independent sensors, mechanical systems, and electrical signals instead of modern automotive communication networks such as CAN Bus.

Replacing or upgrading these instrument clusters can be expensive, difficult to customize, and often requires complex modifications.

**Digital Dashboard for Classic Cars** aims to solve this problem by developing an alternative digital instrument cluster based on the ESP32 microcontroller.

Instead of relying on a vehicle's CAN network, the system is designed to collect information directly from the vehicle's existing sensors and electrical signals, process that information through the ESP32, and display it digitally.

The initial development is focused on a classic Fiat platform, with the long-term goal of making the system adaptable to other older vehicles.

## 🎯 Project Goals

- Develop a fully digital instrument cluster for classic cars.
- Support vehicles without CAN Bus communication.
- Use ESP32 as the main hardware platform.
- Read and process signals from traditional automotive sensors.
- Create a modern, customizable, and responsive user interface.
- Build a modular architecture that can be adapted to different vehicle models.
- Keep the hardware affordable and accessible.
- Make the project open source so other developers and automotive enthusiasts can contribute.

## ⚙️ Hardware Architecture

The ESP32 will act as the central processing unit, collecting information from different vehicle sensors and converting electrical signals into meaningful data for the digital dashboard.

### Main controller

**ESP32**

The ESP32 is intended to manage:

- Sensor data acquisition.
- Signal processing and conversion.
- Vehicle parameter calculations.
- Communication with the display.
- System configuration.
- Data monitoring and diagnostics.

### Sensor integration

The system is being designed to support different types of automotive signals, including:

| Vehicle information | Potential signal source |
|---|---|
| Engine RPM | Ignition or tachometer pulse signal |
| Vehicle speed | Vehicle speed sensor or adapted pulse generator |
| Fuel level | Resistive fuel tank sender |
| Coolant temperature | Temperature sender |
| Oil pressure | Analog pressure sensor |
| Battery voltage | Vehicle electrical system |
| Turn indicators | Left and right indicator circuits |
| High beam | Headlight electrical signal |
| Parking brake | Parking brake switch |
| Warning indicators | Existing vehicle electrical circuits |

Sensor compatibility, signal conditioning, and calibration will be evaluated individually for each vehicle.

### Display system

The project intends to use a digital display to present vehicle information through a customizable graphical interface.

The display will focus on readability, clear information hierarchy, and a modern automotive appearance.

Potential interface elements include:

- Digital speedometer.
- Tachometer with RPM visualization.
- Fuel level indicator.
- Engine temperature gauge.
- Oil pressure monitoring.
- Battery voltage.
- Turn signal indicators.
- High beam indicator.
- Warning lights and alerts.

## 💻 Software Development

The software is being developed with AI-assisted programming, using **Claude and Claude Code** as primary development tools.

Claude is used throughout the development process to support:

- Firmware architecture and development.
- ESP32 programming.
- Sensor integration and signal processing.
- Interface development.
- Debugging and troubleshooting.
- Code documentation.
- Testing and optimization.
- Hardware and software integration.

The development approach combines AI-assisted engineering with practical testing, validation, and iterative improvements.

The objective is to build a well-structured, maintainable, and reusable codebase.

## 🧩 Design Philosophy

The project follows four main principles:

**1. Compatibility**

Designed for older vehicles that do not have CAN Bus or modern electronic communication systems.

**2. Modularity**

Different vehicles may have different sensors, electrical configurations, and instrument requirements. The architecture should make it possible to adapt the system without rebuilding the entire project.

**3. Accessibility**

Use affordable and widely available components, making digital dashboard technology more accessible to classic car owners and DIY enthusiasts.

**4. Open Source**

Share the development process, documentation, and software so the community can learn, adapt, improve, and contribute to the project.

## 🛠️ Development Roadmap

This project is currently in its initial development phase.

| Stage | Description | Status |
|---|---|---|
| 01 | Project definition and system architecture | In progress |
| 02 | ESP32 hardware and component selection | Planned |
| 03 | Automotive sensor signal acquisition | Planned |
| 04 | Firmware development | Planned |
| 05 | Digital dashboard interface | Planned |
| 06 | Hardware and software integration | Planned |
| 07 | Calibration and bench testing | Planned |
| 08 | Installation and testing in a real vehicle | Planned |
| 09 | Documentation and community contributions | Planned |
| 10 | Adaptation for additional vehicle models | Future |

## 🔬 Initial Vehicle Platform

The first development target is a classic Fiat vehicle.

This platform will serve as the initial reference for sensor integration, electrical signal mapping, firmware development, and interface calibration.

Once the system is validated on the initial vehicle, the architecture can be expanded to support other classic cars.

## 🤝 Contributions

This is an open-source project under development.

Contributions, ideas, suggestions, and technical discussions are welcome.

Developers, electronics enthusiasts, embedded systems engineers, automotive technicians, and classic car owners are encouraged to participate.

Areas where contributions may be useful:

- ESP32 firmware development.
- Automotive sensor integration.
- Signal conditioning circuits.
- Hardware design and PCB development.
- User interface design.
- Testing and documentation.
- Vehicle-specific configurations.

## ⚠️ Safety Notice

This project is experimental and intended for educational and development purposes.

Automotive electrical systems can expose electronic components to voltage spikes, electrical noise, reverse polarity, and other potentially damaging conditions.

Proper automotive-grade power regulation, signal conditioning, electrical protection, and hardware validation are required before installation.

The digital dashboard must not be considered a certified replacement for factory safety-critical instrumentation until properly tested and validated.

Always retain appropriate independent safety measures and verify all readings against reliable instruments.

## 📌 Project Status

**Early Development — Work in Progress**

The project is being developed incrementally, starting with the hardware architecture and software foundation.

Features described in this document represent development goals and planned capabilities, not necessarily implemented or validated functionality.

Follow this repository to track progress, documentation, code updates, and future releases.

---

**Built with curiosity, embedded technology, and AI-assisted development.**

*Making classic cars smarter, one signal at a time.*
