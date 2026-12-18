// Copyright 2026 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

// Kinetis FlexRAM/FlexNVM partitioning (PGMPART) runs once on first QMK boot
// and cannot be changed over USB DFU (resetting it requires a full-chip mass
// erase over SWD, which also erases the Kiibohd bootloader). VIA on this 10x10
// matrix with 4 layers needs >900 bytes, so allocate 2048 bytes (EEESIZE=0x33),
// matching Teensy/kint32 practice and leaving 1207 bytes for macros.
// Note: boards previously flashed with 32-byte QMK firmware keep their 32-byte
// hardware partition unless mass-erased over SWD.
#define EEPROM_SIZE 2048
