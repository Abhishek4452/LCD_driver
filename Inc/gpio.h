/*
 * gpio.h
 *
 *  Created on: 22-Nov-2026
 *      Author: abhishek
 */

#ifndef GPIO_H_
#define GPIO_H_
#include <stdint.h>
void enable_gpio_clock(uint32_t gpinx);
void LCD_SET_MODER_PINE(uint32_t MODE,uint32_t PINx);
void PIN_Set_GPIOE(uint32_t PINx );
void PIN_Reset_GPIOE(uint32_t PINx );

#endif /* GPIO_H_ */
