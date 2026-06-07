/*
 * RCC_Config.cpp
 *
 *  Created on: 17-May-2026
 *      Author: namra
 */

#include "RCC_Config.h"

// RCC Base Class
void RCC_Config :: enableGPIO(char port){

    	switch (port)
    	{
    		case 'A':
    			#ifdef STM32F072xB
    				RCC->AHBENR |= (1<<17);
    			#elif defined STM32G071xx
    				RCC->IOPENR |= (1<<0);
    			#elif defined STM32F407xx
    				RCC->AHB1ENR |= (1<<0);
    			#endif
    			break;
    		case 'B':
    			#ifdef STM32F072xB
    				RCC->AHBENR |= (1 << 18);
    			#elif defined STM32G071xx
    				RCC->IOPENR |= (1<<0);
    			#elif defined STM32F407xx
    				RCC->AHB1ENR |= (1<<1);
    			#endif
    			break;
    		case 'C':
    			#ifdef STM32F072xB
    				RCC->AHBENR |= (1 << 19);
    			#elif defined STM32G071xx
    				RCC->IOPENR |= (1<<0);
    			#elif defined STM32F407xx
    				RCC->AHB1ENR |= (1<<2);
    			#endif
    			break;
    		case 'D':
    			#ifdef STM32F072xB
    				RCC->AHBENR |= (1 << 19);
    			#elif defined STM32G071xx
    				RCC->IOPENR |= (1<<0);
    			#elif defined STM32F407xx
    				RCC->AHB1ENR |= (1<<3);
    			#endif
    			break;

    		default:
    			break;

        }
    }

void RCC_Config :: delay_ms(uint32_t ms){
            for (volatile uint32_t i = 0; i < ms * 800; i++) {
                __NOP(); // Simple delay loop for Cortex-M0+
            }
        }

void RCC_Config :: enableUART()
{
	RCC->APB1ENR |= (1 << 17);  // USART2

}


