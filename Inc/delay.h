/*
 * delay.h
 *
 *  Created on: 22-Nov-2026
 *      Author: abhishek
 */

#ifndef DELAY_H_
#define DELAY_H_

#include <stdint.h>
void simple_wait(uint32_t delay);



uint32_t get_tick(void);

void delay_ms(uint32_t ms);
void dwt_init(void);

void systick_init(void);
void delay_us(uint32_t us);

#endif /* DELAY_H_ */
