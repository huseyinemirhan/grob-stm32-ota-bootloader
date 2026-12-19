# GROB — Genuinely Risky Over the Air Bootloader

GROB is a minimal OTA bootloader for STM32 microcontrollers. It explores firmware updates over a LoRa radio link using UART communication.

The goal is to provide a simple starting point for experimenting with wireless firmware updates on resource-constrained embedded systems.

## Repository Structure

```text
.
├── grob/          # STM32 bootloader
├── example_app/   # Example application firmware
└── LICENSE
```

## Overview

The project consists of two main components:

- **Bootloader (`grob/`):** Handles the bootloader-side firmware update functionality and communication with the LoRa module.
- **Example application (`example_app/`):** Provides an application project to accompany the bootloader.

The communication interface uses UART to interact with the LoRa module, allowing firmware data to be transferred wirelessly.

## License

This project is licensed under the MIT License. See [LICENSE](LICENSE) for details.
