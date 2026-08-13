#include <stdint.h>


#define UDR0    (*(volatile uint8_t*)0xC6)
#define UCSR0A  (*(volatile uint8_t*)0XC0)
#define UCSR0B  (*(volatile uint8_t*)0XC1)
#define UCSR0C  (*(volatile uint8_t*)0XC2)
#define UBRR0  (*(volatile uint16_t*)0XC4)

#define RXEN0 3
#define TXEN0  4 

#define UCSZ00 1
#define UCSZ01 2

#define UCSZ02 2

#define UDRIE0 5





void usart_init();

void usart_transmit(char data);