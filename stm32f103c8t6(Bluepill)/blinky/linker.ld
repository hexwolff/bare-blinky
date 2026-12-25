MEMORY
{
    flash (rx)  : ORIGIN = 0x08000000, LENGTH = 64K
    ram   (rwx) : ORIGIN = 0x20000000, LENGTH = 20K
}

_eram = ORIGIN(ram) + LENGTH(ram);
_stack = _eram; /*stack starts at the end of ram and grows downwards(or upwards if u start mem from top ;) )*/


/*the KEEP keyword is just used to tell the linker to keep that 
particular section irrespective of its presence(telling it not to optimize)*/

SECTIONS
{
    .text : ALIGN(4)
    {
        _stext = .;
        KEEP(*(.ivt))
        *(.text*)
        . = ALIGN(4);
        _etext = .;
    } > flash

    _idata = LOADADDR(.data);
    .data : ALIGN(4)
    {
        _sdata = .;
        *(.data*)
        . = ALIGN(4);
        _edata = .;
    } > ram AT > flash

    .bss : ALIGN(4)
    {
        _sbss = .;
        . = ALIGN(4);
        _ebss = .;
        PROVIDE(_end = .);
    } > ram

}