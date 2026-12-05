/*
 * lcd.h
 *
 *  Created on: 22-Nov-2026
 *      Author: abhishek
 */

#ifndef LCD_H_
#define LCD_H_

#include <stdint.h>
void lcd_gpio_init(void);
void lcd_pulse_enable(void);
void lcd_write_nibble(uint8_t nibble);

void lcd_send_byte(uint8_t byte, uint8_t rs);

void lcd_command(uint8_t cmd);
void lcd_data(uint8_t data);
#endif /* LCD_H_ */
