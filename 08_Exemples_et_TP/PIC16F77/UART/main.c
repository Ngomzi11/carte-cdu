/* XC8, PIC16F77 ; Fosc réel = 4 MHz, async 9600 8N1. Config bits dans MPLAB X. */
#include <xc.h>
void main(void){
    TRISCbits.TRISC6=1; TRISCbits.TRISC7=1;
    SPBRG=25; TXSTA=0x24; RCSTA=0x90;
    for(;;){
        if(RCSTAbits.OERR){RCSTAbits.CREN=0;RCSTAbits.CREN=1;}
        if(PIR1bits.RCIF){unsigned char framing=RCSTAbits.FERR;unsigned char c=RCREG;
            if(!framing){while(!PIR1bits.TXIF){} TXREG=c;}}
    }
}
