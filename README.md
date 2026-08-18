# ATmega2560 Bare-Metal Driver Library

A collection of **bare-metal Embedded C drivers for the ATmega2560**, developed using register-level programming without Arduino libraries or vendor HAL.

## 👨‍💻 Owner

**Haresh S**  
Electronics & Communication Engineering

## 📌 About

This project focuses on understanding and implementing ATmega2560 peripherals at the **register level**. The drivers are developed in a modular manner to improve understanding of microcontroller hardware, timing, interrupts, and serial communication.

## 🔧 Drivers Implemented

### GPIO Driver
- GPIO input/output configuration
- Pin control using `DDRx`, `PORTx`, and `PINx`
- Register-level digital I/O operations

### Timer1 Driver
- 16-bit Timer1 configuration
- Normal Mode and CTC Mode
- Prescaler configuration
- Timer-based delay generation
- Timer start and stop control

### USART Driver
- USART initialization
- Baud-rate configuration
- Data transmission and reception
- Interrupt-based communication
- Direct USART register configuration

### UART Bit-Banging
- Software UART implementation using GPIO
- Start and stop bit generation
- 8-bit LSB-first data transmission
- Timer1-based bit timing
- String transmission
- No use of the hardware USART peripheral

## 🛠️ Technologies

**ATmega2560 | Embedded C | AVR-GCC | Bare-Metal Programming | Register-Level Programming | Bit Manipulation | Bit-Banging**

## 📂 Repository Structure

```text
ATmega2560/
├── GPIO/
├── Timer_1/
├── UART_BIT_BANGING/
├── USART/
└── README.md