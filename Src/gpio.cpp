/*
 * gpio.cpp
 *
 *  Created on: 17-May-2026
 *      Author: namra
 */


#include "gpio.hpp"

void GPIO_Config :: setMode(char port, uint8_t pin, uint8_t mode)
    {
      enableGPIO(port);
    	switch (port)
    	{
    		case 'A':
    			GPIOA->MODER &= ~(3 << (pin*2));
    			GPIOA->MODER |= (mode << (pin*2));
    			break;
    		case 'B':
    			GPIOB->MODER &= ~(3 << (pin*2));
    			GPIOB->MODER |= (mode << (pin*2));
    			break;
    		case 'C':
    			GPIOC->MODER &= ~(3 << (pin*2));
    			GPIOC->MODER |= (mode << (pin*2));
    			break;
    		case 'D':
    			GPIOD->MODER &= ~(3 << (pin*2));
    			GPIOD->MODER |= (mode << (pin*2));
    			break;

    		default:
    			break;

        }
    }

void GPIO_Config :: toggleGPIO( uint8_t pin)
    {
    	GPIOD->ODR |= (1<<pin) ;
    	delay_ms(500);
    	GPIOD->ODR &= ~(1<<pin) ;
   	delay_ms(500);
    }


