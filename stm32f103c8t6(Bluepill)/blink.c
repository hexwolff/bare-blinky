//PORTC starting addr 0x4001 1000
#define GPIOC_CRH (*(volatile unsigned int*)0x40011004)
#define GPIOC_BSRR (*(volatile unsigned int*)0x40011010)
#define GPIOC_ODR (*(volatile unsigned int*)0x4001100C)
#define RCC_APB2ENR (*(volatile unsigned int*)0x40021018)
void blink(void){

    RCC_APB2ENR  = 0x00000010;
    GPIOC_CRH  = 0x44144444;
    //GPIOC_BSRR = 0x20000000;
    int c=0;
   // int d=0;

    while(1){        
     GPIOC_BSRR = 0x20000000; //LED ON
     for(int i=0; i<999999; i++) 
     c++;

     GPIOC_BSRR = 0x00002000; //LED OFF
     for(int j=0; j<999999; j++)
     c--;
    }

}

