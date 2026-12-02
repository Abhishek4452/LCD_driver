/*
 * regs.h
 * DESCRIPTION : IT CONTAIN THE GENERIC REGISTER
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

/* clock config  sysTick  */
#define LCD_SYSTICK 	0xE000E010 /* ARM CORTEX M4 manual*/
#define LCD_RCC_CR_OFFSET  0x00
#define LCD_RCC_CR 		((LCD_SYSTICK+LCD_RCC_CR_OFFSET)
/*Set and cleared by hardware to indicate which clock source is used as the system clock. */
#define SWS_HSI			0x0UL   /* HSI OSCILLATOR*/
#define SWS_HSE			0x1UL   /* HSE OSCILLATOR*/
#define SWS_PLL			0x2UL	/* PLL OSCILLATOR*/

/* systick contol ARM CORTEX M4 manual */
#define STK_CTRL 	(*(volatile uint32_t*)(0xE000E010)) /* RW */
#define STK_LOAD 	(*(volatile uint32_t*)(0xE000E014)) /* RW */
#define STK_VAL 	(*(volatile uint32_t*)(0xE000E018)) /* RW */
#define STK_CALIB	(*(volatile uint32_t*)(0xE000E01C)) /* RO */
#define STK_ENABLE		0UL
#define STK_TICKINT		1UL
#define STK_CLKSOURCE	2UL

/* clock  */
#define CLK 		16000000

/* DWT   Data Watchpoint and Trace Unit */
#define DWT_CTRL		 	(*(volatile uint32_t*)(0xE0001000))
#define DWT_CYCCNT			(*(volatile uint32_t*)(0xE0001004))
#define DEMCR				(*(volatile uint32_t*)(0xE000EDFC))  //Debug Exception and Monitor Control Register

#define DEMCR_TRCENA				24UL
#define DWT_CYCCNTENA 				0UL











#endif /* REGS_H_ */
