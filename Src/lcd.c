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
	/* latch the data during the falling edge of the 'E' pin   */

		PIN_Set_GPIOE(LCD_E);
		delay_us(1); // setting the pin high
		PIN_Reset_GPIOE(LCD_E);
		delay_us(1); // setting the pin low
}

void lcd_write_nibble(uint8_t nibble){

	uint32_t data = nibble & 0xFU; // keeping the 4 bits only
	uint32_t set_part = data << LCD_D4;  // bit must go high
	uint32_t reset_part = ((~data)& 0xFU) << (LCD_D4 + 16U);

	LCD_GPIOE_BSRR = set_part | reset_part;

	lcd_pulse_enable();  // latch it
/* description : Your LCD is connected with only 4 data wires (D4 to D7, which are PE8 to PE11).
 *But a byte has 8 bits. So we cannot send a full byte at once.
 *But We send it in two halves of 4 bits each. A 4-bit half is called a nibble.
 *
 */
}










