
#include "pico/status_led.h"
#include "pico/stdlib.h"


int main()
{

    status_led_init();
    status_led_set_state(true);

    while (true) {
        sleep_ms(100);
        status_led_set_state(false);
        sleep_ms(900);
        status_led_set_state(true);
    }

    return 0;

}

