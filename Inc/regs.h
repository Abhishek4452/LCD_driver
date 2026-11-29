/*
 * regs.h
 *
 *  Created on: 22-Nov-2026
 *      Author: abhishek
 */

#ifndef REGS_H_
#define REGS_H_
#include <stdint.h>


#define LCD_RCC_BASE_ADDR 	0x40023800UL
#define LCD_GPIOE_BASE 	  	0x40021000UL

#define LCD_RCC_AHB1ENR 	(*(volatile uint32_t*)(LCD_RCC_BASE_ADDR + 0x30UL))
#define LCD_GPIOE_MODER		(*(volatile uint32_t*)(LCD_GPIOE_BASE+0x00UL))
#define LCD_GPIOE_ODR		(*(volatile uint32_t*)(LCD_GPIOE_BASE+0x14UL))
#define LCD_GPIOE_BSRR		(*(volatile uint32_t*)(LCD_GPIOE_BASE+0x18UL))/*  bit set/reset register */

/* RESET VALUE  */
#define LCD_RCC_AHB1ENR_RST     0x00100000UL
#define LCD_GPIOE_MODER_RST     0x00000000UL
#define LCD_GPIOE_ODR_RST       0x00000000UL
#define LCD_GPIOE_BSRR_RST      0x00000000UL

/* NAME CONSTANT  */
#define LCD_GPIOA 0UL
#define LCD_GPIOB 1UL
#define LCD_GPIOC 2UL
#define LCD_GPIOD 3UL
#define LCD_GPIOE 4UL
#define LCD_GPIOF 5UL
#define LCD_GPIOG 6UL
#define LCD_GPIOH 7UL

/* DIFFERENT MODES */
#define LCD_INPUT_MODE 			0x0UL
#define LCD_GENERAL_PUR_MODE	0x1UL
#define LCD_ALT_MODE 			0x2UL
#define LCD_ANALOG_MODE			0x3UL

/* PIN SET 0-15 */
#define PIN_0	0UL
#define PIN_1	1UL
#define PIN_2	2UL
#define PIN_3	3UL
#define PIN_4	4UL
#define PIN_5	5UL
#define PIN_6	6UL
#define PIN_7	7UL
#define PIN_8	8UL
#define PIN_9	9UL
#define PIN_10	10UL
#define PIN_11	11UL
#define PIN_12	12UL
#define PIN_13	13UL
#define PIN_14	14UL
#define PIN_15	15UL





#endif /* REGS_H_ */
