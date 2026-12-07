#include <pico/stdlib.h>

// external LED with a resistor, not the onboard one (that needs the wifi chip)
#define LED_PIN 15
#define DELAY_MS 5000

int main(void)
{
    gpio_init(LED_PIN);
    gpio_set_dir(LED_PIN, GPIO_OUT);

    bool on = false;
    while (true) {
        on = !on;
        gpio_put(LED_PIN, on);
        sleep_ms(DELAY_MS);
    }
}
