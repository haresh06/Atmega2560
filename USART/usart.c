#include "usart.h"
#include <avr/interrupt.h>

volatile char tx_data;
volatile char *tx_str;

void usart_init()
{
    //SETTING 9600 BAUD RATE
    UBRR0=103U;
    
    //ENABLING TRANSMIT AND RECEIVE BIT 
    UCSR0B |= (1<<RXEN0) | (1<<TXEN0);

    //SETTING DATA BIT (8-BIT)
    UCSR0B &= (~(1<<UCSZ02));
    UCSR0C |= (1<<UCSZ00) | (1<<UCSZ01);

    //NO PARITY
    UCSR0C &= (~(1<<4));
    UCSR0C &= (~(1<<5));

    //1 STOP BITS
    UCSR0C &= (~(1<<3));

    //UART ASYNCHRONOUS MODE
    UCSR0C &= (~(1<<7));
    UCSR0C &= (~(1<<6));

   
    sei();
}

ISR(USART0_UDRE_vect)
{

    // UDR0 = tx_data;

    // //CLEARING INTERRUPT 
    //     UCSR0B &= (~(1<<UDRIE0));

        if(*tx_str != '\0')
        {
          UDR0 = *tx_str;
          tx_str++;
        }
        
        else
        {
           UCSR0B &= (~(1<<UDRIE0));
        }

}

void usart_transmit(char data)
{
    tx_data = data;

     //ENABLING INTERRUPT
    UCSR0B |= (1<<UDRIE0);
}

void usart_transmit_string(char *str)
{
   tx_str = str;
   UCSR0B |= (1<<UDRIE0);
}