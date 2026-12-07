# This is the main binary. List your C files here.
add_executable(sleep_ms_blink
    sleep_ms_blink.c
)

pico_set_program_name(sleep_ms_blink "test")
pico_set_program_version(sleep_ms_blink "0.1")

# Modify the below lines to enable/disable output over UART/USB.
# These are mutually exclusive, only set one.
pico_enable_stdio_uart(sleep_ms_blink 1)
pico_enable_stdio_usb(sleep_ms_blink 0)

# Add the libraries to the build
target_link_libraries(sleep_ms_blink PRIVATE
  pico_stdlib
  pico_multicore
  pico_async_context_freertos
  FreeRTOS-Kernel-Heap4
  hardware_sleep
)

# The CYW43 is the Wifi/Bluetooth module. If the board is set to pico_w, this
# variable will be set and the wireless libraries added.
if(PICO_CYW43_SUPPORTED)
    # For led support on pico_w
    target_link_libraries(sleep_ms_blink PRIVATE
        pico_cyw43_arch_none
    )
endif()

# Another pico macro which generates the uf2 file in addition to the elf
pico_add_extra_outputs(sleep_ms_blink)

find_program(OPENOCD openocd)
find_program(PICOTOOL picotool)

add_custom_target(flash_sleep_ms_blink ${PICOTOOL} load -f $<TARGET_FILE:sleep_ms_blink> DEPENDS sleep_ms_blink)
add_custom_target(openocd_flash_sleep_ms_blink ${OPENOCD} -s ${OPENOCD_PATH} -f interface/cmsis-dap.cfg -f target/rp2040.cfg -c 'adapter speed 5000' -c program "$<TARGET_FILE:sleep_ms_blink>" verify reset exit' DEPENDS sleep_ms_blink)



# This is the main binary. List your C files here.
add_executable(freertos_blink
    freertos_blink.c
)

pico_set_program_name(freertos_blink "test")
pico_set_program_version(freertos_blink "0.1")

# Modify the below lines to enable/disable output over UART/USB.
# These are mutually exclusive, only set one.
pico_enable_stdio_uart(freertos_blink 1)
pico_enable_stdio_usb(freertos_blink 0)

# Add the libraries to the build
target_link_libraries(freertos_blink PRIVATE
  pico_stdlib
  pico_multicore
  pico_async_context_freertos
  FreeRTOS-Kernel-Heap4
  hardware_sleep
)

# The CYW43 is the Wifi/Bluetooth module. If the board is set to pico_w, this
# variable will be set and the wireless libraries added.
if(PICO_CYW43_SUPPORTED)
    # For led support on pico_w
    target_link_libraries(freertos_blink PRIVATE
        pico_cyw43_arch_none
    )
endif()

# Another pico macro which generates the uf2 file in addition to the elf
pico_add_extra_outputs(freertos_blink)

find_program(OPENOCD openocd)
find_program(PICOTOOL picotool)

add_custom_target(flash_freertos_blink ${PICOTOOL} load -f $<TARGET_FILE:freertos_blink> DEPENDS freertos_blink)
add_custom_target(openocd_flash_freertos_blink ${OPENOCD} -s ${OPENOCD_PATH} -f interface/cmsis-dap.cfg -f target/rp2040.cfg -c 'adapter speed 5000' -c program "$<TARGET_FILE:freertos_blink>" verify reset exit' DEPENDS freertos_blink)



# This is the main binary. List your C files here.
add_executable(busy_loop
    busy_loop.c
)

pico_set_program_name(busy_loop "test")
pico_set_program_version(busy_loop "0.1")

# Modify the below lines to enable/disable output over UART/USB.
# These are mutually exclusive, only set one.
pico_enable_stdio_uart(busy_loop 1)
pico_enable_stdio_usb(busy_loop 0)

# Add the libraries to the build
target_link_libraries(busy_loop PRIVATE
  pico_stdlib
  pico_multicore
  pico_async_context_freertos
  FreeRTOS-Kernel-Heap4
  hardware_sleep
)

# The CYW43 is the Wifi/Bluetooth module. If the board is set to pico_w, this
# variable will be set and the wireless libraries added.
if(PICO_CYW43_SUPPORTED)
    # For led support on pico_w
    target_link_libraries(busy_loop PRIVATE
        pico_cyw43_arch_none
    )
endif()

# Another pico macro which generates the uf2 file in addition to the elf
pico_add_extra_outputs(busy_loop)

find_program(OPENOCD openocd)
find_program(PICOTOOL picotool)

add_custom_target(flash_busy_loop ${PICOTOOL} load -f $<TARGET_FILE:busy_loop> DEPENDS busy_loop)
add_custom_target(openocd_flash_busy_loop ${OPENOCD} -s ${OPENOCD_PATH} -f interface/cmsis-dap.cfg -f target/rp2040.cfg -c 'adapter speed 5000' -c program "$<TARGET_FILE:busy_loop>" verify reset exit' DEPENDS busy_loop)



# This is the main binary. List your C files here.
add_executable(interrupt
    interrupt.c
)

pico_set_program_name(interrupt "test")
pico_set_program_version(interrupt "0.1")

# Modify the below lines to enable/disable output over UART/USB.
# These are mutually exclusive, only set one.
pico_enable_stdio_uart(interrupt 1)
pico_enable_stdio_usb(interrupt 0)

# Add the libraries to the build
target_link_libraries(interrupt PRIVATE
  pico_stdlib
  pico_multicore
  pico_async_context_freertos
  FreeRTOS-Kernel-Heap4
  hardware_sleep
)

# The CYW43 is the Wifi/Bluetooth module. If the board is set to pico_w, this
# variable will be set and the wireless libraries added.
if(PICO_CYW43_SUPPORTED)
    # For led support on pico_w
    target_link_libraries(interrupt PRIVATE
        pico_cyw43_arch_none
    )
endif()

# Another pico macro which generates the uf2 file in addition to the elf
pico_add_extra_outputs(interrupt)

find_program(OPENOCD openocd)
find_program(PICOTOOL picotool)

add_custom_target(flash_interrupt ${PICOTOOL} load -f $<TARGET_FILE:interrupt> DEPENDS interrupt)
add_custom_target(openocd_flash_interrupt ${OPENOCD} -s ${OPENOCD_PATH} -f interface/cmsis-dap.cfg -f target/rp2040.cfg -c 'adapter speed 5000' -c program "$<TARGET_FILE:interrupt>" verify reset exit' DEPENDS interrupt)




# This is the main binary. List your C files here.
add_executable(sleep_demo
    sleep_demo.c
)

pico_set_program_name(sleep_demo "test")
pico_set_program_version(sleep_demo "0.1")

# Modify the below lines to enable/disable output over UART/USB.
# These are mutually exclusive, only set one.
pico_enable_stdio_uart(sleep_demo 1)
pico_enable_stdio_usb(sleep_demo 0)

# Add the libraries to the build
target_link_libraries(sleep_demo PRIVATE
  pico_stdlib
  pico_multicore
  pico_async_context_freertos
  FreeRTOS-Kernel-Heap4
  hardware_sleep
)

# The CYW43 is the Wifi/Bluetooth module. If the board is set to pico_w, this
# variable will be set and the wireless libraries added.
if(PICO_CYW43_SUPPORTED)
    # For led support on pico_w
    target_link_libraries(sleep_demo PRIVATE
        pico_cyw43_arch_none
    )
endif()

# Another pico macro which generates the uf2 file in addition to the elf
pico_add_extra_outputs(sleep_demo)

find_program(OPENOCD openocd)
find_program(PICOTOOL picotool)

add_custom_target(flash_sleep_demo ${PICOTOOL} load -f $<TARGET_FILE:sleep_demo> DEPENDS sleep_demo)
add_custom_target(openocd_flash_sleep_demo ${OPENOCD} -s ${OPENOCD_PATH} -f interface/cmsis-dap.cfg -f target/rp2040.cfg -c 'adapter speed 5000' -c program "$<TARGET_FILE:sleep_demo>" verify reset exit' DEPENDS sleep_demo)




# This is the main binary. List your C files here.
add_executable(dormant_demo
    dormant_demo.c
)

pico_set_program_name(dormant_demo "test")
pico_set_program_version(dormant_demo "0.1")

# Modify the below lines to enable/disable output over UART/USB.
# These are mutually exclusive, only set one.
pico_enable_stdio_uart(dormant_demo 1)
pico_enable_stdio_usb(dormant_demo 0)

# Add the libraries to the build
target_link_libraries(dormant_demo PRIVATE
  pico_stdlib
  pico_multicore
  pico_async_context_freertos
  FreeRTOS-Kernel-Heap4
  hardware_sleep
)

# The CYW43 is the Wifi/Bluetooth module. If the board is set to pico_w, this
# variable will be set and the wireless libraries added.
if(PICO_CYW43_SUPPORTED)
    # For led support on pico_w
    target_link_libraries(dormant_demo PRIVATE
        pico_cyw43_arch_none
    )
endif()

# Another pico macro which generates the uf2 file in addition to the elf
pico_add_extra_outputs(dormant_demo)

find_program(OPENOCD openocd)
find_program(PICOTOOL picotool)

add_custom_target(flash_dormant_demo ${PICOTOOL} load -f $<TARGET_FILE:dormant_demo> DEPENDS dormant_demo)
add_custom_target(openocd_flash_dormant_demo ${OPENOCD} -s ${OPENOCD_PATH} -f interface/cmsis-dap.cfg -f target/rp2040.cfg -c 'adapter speed 5000' -c program "$<TARGET_FILE:dormant_demo>" verify reset exit' DEPENDS dormant_demo)