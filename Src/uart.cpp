#include "uart.hpp"
#define GPIO_INPUT   0x0
#define GPIO_OUTPUT  0x1
#define GPIO_AF      0x2
#define GPIO_ANALOG  0x3
  void UART_Config :: uart2_init(void)
  {

	enableUART();

	setMode('A',2,GPIO_AF);
	setMode('A',3,GPIO_AF);

        //clear the bits and then set AF for PA2
        GPIOA->AFR[0] &= ~(0xF << (4 * 2));   // Clear PA2
        GPIOA->AFR[0] |= (7 << 8);   // PA2 -> AF7 is USART2_TX  ; AFR[0] = AFRL for PA0 to PA7

        //clear and then set for PA3
        GPIOA->AFR[0] &= ~(0xF << (4 * 3));   // Clear PA3
        GPIOA->AFR[0] |= (7 << 12);  // PA3

        //16MHz clk freq, 115200 baudrate ; 16000000/115200=138 = 0x8A ; 16000000/9600 = 1666 = 0x0682
        USART2->BRR = 0x8A; //(working=0x682 for 9600 baud rate); //0x16C;
        USART2->CR1 |= USART_CR1_TE ;
        USART2->CR1 |= USART_CR1_RE ;
        USART2->CR1 |= USART_CR1_UE ; // Transmitter Enable,Receiver Enable, USART Enable

  }
  void UART_Config :: uart2_send_char(char c)
  {

    while (!(USART2->SR & USART_SR_TXE)); // TXE flag -> Transmit Data Register Empty -> 1 data transferred  ; 0 data not transferred
    USART2->DR = c;
  }
  void UART_Config :: uart2_send_string(char *s)
  {
    while (*s)
        {
            uart2_send_char(*s++);
        }
  }
