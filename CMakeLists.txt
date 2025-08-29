cmake_minimum_required(VERSION 3.13)

# Projektname
project(pico_ups_hid C CXX ASM)

# Pico SDK einbinden
include(cmake/pico_sdk_import.cmake)

pico_sdk_init()

# Hauptprogramm
add_executable(pico_ups_hid
    pico_ups_hid.c
)

# Includes
target_include_directories(pico_ups_hid PRIVATE
    ${CMAKE_CURRENT_LIST_DIR}/include
)

# Link mit Pico-Bibliotheken
target_link_libraries(pico_ups_hid pico_stdlib tinyusb_device tinyusb_board)

# USB HID aktivieren
pico_enable_stdio_usb(pico_ups_hid 1)
pico_enable_stdio_uart(pico_ups_hid 0)

# Ausgaben erzeugen (UF2, HEX, BIN)
pico_add_extra_outputs(pico_ups_hid)
