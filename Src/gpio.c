/*
 * gpio.c
 *
 *  Created on: 22-Nov-2026
 *      Author: abhishek
 */

#include "regs.h"
#include "gpio.h"

void enable_gpio_clock(uint32_t gpinx){
	if(gpinx >8){// no such port exists
		return;
	}
	LCD_RCC_AHB1ENR |= (1UL<<gpinx);// if gpinx = 4 then it enable GPIOE RCC
}

void LCD_SET_MODER_PINE(uint32_t MODE,uint32_t PINx){
	if(PINx > 15 || MODE >3){
		return;
	}
	LCD_GPIOE_MODER &= ~(0x3UL<<(PINx*2)); // reset the pin
	LCD_GPIOE_MODER |= (MODE<<(PINx*2)); // set the pin

}

void PIN_Set_GPIOE(uint32_t PINx ){  // pin 7
	if(PINx >15){
		return;
	}
	/* BSRR write only hai or ODR is used to see the state */
	LCD_GPIOE_BSRR = (1UL<<PINx);
}

void PIN_Reset_GPIOE(uint32_t PINx ){ // pin 7
	if(PINx >15){
		return;
	}
	LCD_GPIOE_BSRR = (1UL<<(PINx+16));
}




