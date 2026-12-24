all :
	arm-none-eabi-gcc \
    -mcpu=cortex-m3 -mthumb \
    -ffreestanding -fno-builtin \
    -fno-stack-protector \
    -ffunction-sections -fdata-sections \
    -Wall -Wextra -Og -g3 \
    -nostdlib \
    -T linkerstm32.ld \
    -Wl,-Map=firmware.map \
    -Wl,--gc-sections \
    -Wl,--print-memory-usage \
    -Wl,-e,Reset_Handler \
    main.c blink.c startup.c \
    -lgcc \
    -o firmware.elf \
&& arm-none-eabi-objcopy -O binary firmware.elf firmware.bin \
&& arm-none-eabi-objcopy -O ihex firmware.elf firmware.hex