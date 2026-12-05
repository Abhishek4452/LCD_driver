/*
 * lcd.h
 *
 *  Created on: 22-Nov-2026
 *      Author: abhishek
 */

#ifndef LCD_H_
#define LCD_H_


void lcd_gpio_init(void);
void lcd_pulse_enable(void);
void lcd_write_nibble(uint8_t nibble);


#endif /* LCD_H_ */
