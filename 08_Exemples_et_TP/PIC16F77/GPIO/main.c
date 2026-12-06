/* XC8, PIC16F77. Horloge externe 4 MHz à qualifier. Config bits à régler dans MPLAB X. */
#include <xc.h>
#define _XTAL_FREQ 4000000UL
void main(void){
    PORTB=0; TRISB=0xFE; /* RB0 sortie, RB1 entrée, autres entrées */
    for(;;){PORTBbits.RB0=PORTBbits.RB1; __delay_ms(20);}
}
