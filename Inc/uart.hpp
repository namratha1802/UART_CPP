#ifndef UART_HPP_
#define UART_HPP_

#include "gpio.hpp"

class UART_Config : public GPIO_Config
{
public:
  void uart2_init(void);
  void uart2_send_char(char c);
  void uart2_send_string(char *s);

};

#endif
