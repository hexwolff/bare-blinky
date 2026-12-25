extern int main(void);

//Symbols defined in linker script
extern unsigned int _stack;
extern unsigned int _idata;
extern unsigned int _sdata;
extern unsigned int _edata;
extern unsigned int _sbss;
extern unsigned int _ebss;

void copy_data(void);
void clear_bss(void);

void Reset_Handler(void){
    copy_data();
    clear_bss();
    main();

    //If in case we return from main (ideally we shouldn't)
    while(1);
}

void copy_data(){
    unsigned int *flash_ptr = &_idata;
    unsigned int *ram_ptr = &_sdata;
    while(ram_ptr < &_edata)
     *ram_ptr++ = *flash_ptr++;
}

void clear_bss(){
    unsigned int *bss_ptr = &_sbss;
    while(bss_ptr < &_ebss)
        *bss_ptr++ = 0;
}

void isr_hardfault(void){
    while(1);
}


#define IVT_ARRAY_SIZE (48U)
typedef void (*isr_t)(void);  //function ptrs
//array of function pointers
__attribute((used, section(".ivt"))) 
static const isr_t ivt[48] =
{
    (isr_t)&_stack,
    Reset_Handler,
    0,
    isr_hardfault,

};