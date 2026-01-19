#include <stdio.h>
#include "pico/stdlib.h"
#include "pico/cyw43_arch.h"
#include "pico/binary_info.h"

#define LED_DELAY_MS    (500)

int main(void){
    // Binary Information
    bi_decl(bi_program_name("Blink"));
    bi_decl(bi_program_description("Blink Onbboard Led On Rpi Pico 2W"));
    bi_decl(bi_program_url("https://github.com/ankitmcgill"));
    bi_decl(bi_program_version_string("1.0"));

    // Initialize Wifi Architrecture
    cyw43_arch_init();

    while(true){
        cyw43_arch_gpio_put(CYW43_WL_GPIO_LED_PIN, true);
        sleep_ms(LED_DELAY_MS);
        cyw43_arch_gpio_put(CYW43_WL_GPIO_LED_PIN, false);
        sleep_ms(LED_DELAY_MS);
    }
}