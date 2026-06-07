/*
 * RCC_Config.h
 *
 *  Created on: 17-May-2026
 *      Author: namra
 */

#ifndef RCC_CONFIG_H_
#define RCC_CONFIG_H_

#include <stdint.h>
#include "stm32f4xx.h"

class RCC_Config {
public:
  void enableGPIO(char port);
  void delay_ms(uint32_t ms);
  void enableUART();
};



#endif /* RCC_CONFIG_H_ */
