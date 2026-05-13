
add_compile_options(-Wall -Wextra -Werror)

add_executable(blink
    blink.c
)

pico_enable_stdio_uart(blink 0)
pico_enable_stdio_usb(blink 0)

target_link_libraries(blink PRIVATE
    pico_stdlib
    pico_status_led
)

pico_add_extra_outputs(blink)
