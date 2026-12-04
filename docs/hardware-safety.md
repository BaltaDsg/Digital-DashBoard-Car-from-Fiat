# Hardware Safety

The editor and browser preview are not connected to vehicle electrical systems.

Never connect 12 V, ignition coil primary/secondary, injector, alternator, or unconditioned automotive signals directly to ESP32 GPIO/ADC pins. ESP32 GPIOs are 3.3 V devices and are not 5 V tolerant.

Every signal needs an interface designed for its electrical source: protection against transients and reverse polarity, suitable voltage limiting, filtering, and isolation where appropriate. Use an automotive-rated power supply and validate on a protected bench setup.

The TFT model and interface remain unspecified. Do not assume all 7-inch TFTs can be driven directly by an ESP32 DevKit V1.
