/*
 * lcd.c
 *
 *  Created on: 22-Nov-2026
 *      Author: abhishek
 */


#include <stdint.h>
#include "lcd_config.h"
#include "gpio.h"
#include "regs.h"
#include "lcd.h"
#include "delay.h"

void lcd_gpio_init(void){
// enable the gpio clock
	enable_gpio_clock(LCD_GPIOE);
// set the mode of the gpio
	LCD_SET_MODER_PINE(LCD_GENERAL_PUR_MODE,LCD_E);
	LCD_SET_MODER_PINE(LCD_GENERAL_PUR_MODE,LCD_RS);
	LCD_SET_MODER_PINE(LCD_GENERAL_PUR_MODE,LCD_D4);
	LCD_SET_MODER_PINE(LCD_GENERAL_PUR_MODE,LCD_D5);
	LCD_SET_MODER_PINE(LCD_GENERAL_PUR_MODE,LCD_D6);
	LCD_SET_MODER_PINE(LCD_GENERAL_PUR_MODE,LCD_D7);

// set the all pin to low
	PIN_Reset_GPIOE(LCD_D4);
	PIN_Reset_GPIOE(LCD_D5);
	PIN_Reset_GPIOE(LCD_D6);
	PIN_Reset_GPIOE(LCD_D7);
	PIN_Reset_GPIOE(LCD_RS);
	PIN_Reset_GPIOE(LCD_E);

}

void lcd_pulse_enable(void){
	// latch the data during the falling edge of the 'E' pin
		PIN_Set_GPIOE(LCD_E);
		delay_us(1); // setting the pin high
		PIN_Reset_GPIOE(LCD_E);
		delay_us(1); // setting the pin low

}











