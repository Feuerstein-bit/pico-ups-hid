# Pico UPS HID

Dieses Projekt macht aus einem Raspberry Pi Pico einen **USB UPS Emulator**, 
der von einer Synology DS224+ als "HID UPS" erkannt wird.

- Schalter geschlossen → Synology fährt herunter  
- Schalter offen → Synology bleibt an  

## Projektstruktur
- `pico_ups_hid.c` → Hauptprogramm
- `include/usb_descriptors.h` → HID Deskriptor
- `CMakeLists.txt` → Build-System
# pico-ups-hid