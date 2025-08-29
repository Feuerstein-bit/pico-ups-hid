#include "pico/stdlib.h"
#include "bsp/board.h"
#include "tusb.h"
#include "usb_descriptors.h"

#define PIN_SWITCH 15  // dein GPIO für den Schalter

void hid_task(void);

int main(void) {
    board_init();
    tusb_init();
    gpio_init(PIN_SWITCH);
    gpio_set_dir(PIN_SWITCH, GPIO_IN);
    gpio_pull_up(PIN_SWITCH);

    while (1) {
        tud_task();  // USB stack
        hid_task();
    }
}

void hid_task(void) {
    if (tud_hid_ready()) {
        uint8_t report[1];
        report[0] = gpio_get(PIN_SWITCH) ? 0x00 : 0xFF; // 0=RUN, 1=SHUTDOWN
        tud_hid_report(0x01, report, sizeof(report));
    }
}
