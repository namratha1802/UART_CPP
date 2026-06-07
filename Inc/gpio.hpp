/*
 * gpio.hpp
 *
 *  Created on: 17-May-2026
 *      Author: namra
 */

#ifndef GPIO_HPP_
#define GPIO_HPP_

#include "RCC_Config.h"

class GPIO_Config : public RCC_Config
{
public:
  void setMode(char port, uint8_t pin, uint8_t mode);
  void toggleGPIO( uint8_t pin);
};



#endif /* GPIO_HPP_ */
