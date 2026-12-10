#include <stdio.h>
#include <pico/stdlib.h>
#include <pico/sync.h>

#define OUT_PIN 15
#define MS_DELAY 10

int toggle = 1;

int main(void)
{
    gpio_init(OUT_PIN);
    gpio_set_dir(OUT_PIN, GPIO_OUT);
    gpio_put(OUT_PIN, toggle);

    while(1)
    {
        toggle = !toggle;
        gpio_put(OUT_PIN, toggle);
        sleep_ms(MS_DELAY);
    }
    return 0;
}