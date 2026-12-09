#include "display.h"
#include "pico/stdlib.h"

int main(void) {
    display_init();
    gpio_init(PICO_DEFAULT_LED_PIN);
    gpio_set_dir(PICO_DEFAULT_LED_PIN, GPIO_OUT);
    stdio_init_all();
    display_fill(CYAN);  // Green and blue channels on for every pixel.
    while (true) {
        gpio_put(PICO_DEFAULT_LED_PIN, (to_ms_since_boot(get_absolute_time()) / 500) & 1u);
        display_refresh();
    }
}
