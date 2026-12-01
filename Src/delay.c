/*
 * delay.c
 *
 *  Created on: 22-Nov-2026
 *      Author: abhishek
 */

#include "delay.h"
#include "regs.h"

static volatile uint32_t tick = 0;
/* static isliye ki sirf delay.c ke andar dikhe */

void SysTick_Handler(void){
	tick += 1;
}
uint32_t get_tick(void){  // only reads tick and hands you the number.

return tick;
}
void delay_ms(uint32_t ms){
	uint32_t start = get_tick();
	while(get_tick() - start < ms);

}

/* sysTick implementation */

void systick_init(void){
	uint32_t clk = CLK;
	uint32_t time = (clk/1000)-1;
	STK_CTRL =0;  // stop it,
	STK_LOAD = time; // how far to count
	STK_VAL = 0; // clear the counter
	STK_CTRL |= (1<<STK_ENABLE);
	STK_CTRL |= (1<<STK_TICKINT);
	STK_CTRL |= (1<<STK_CLKSOURCE);
}


void simple_wait(uint32_t delay){
	for(volatile uint32_t i=0;i<delay;i++){

	}
}

/* delay us used for the lCD */
void dwt_init(void){
	DEMCR |= (1UL<<DEMCR_TRCENA);
	DWT_CYCCNT = 0;
	DWT_CTRL |= (1<<DWT_CYCCNTENA);
}

void delay_us(uint32_t us){
uint32_t start = DWT_CYCCNT;
uint32_t ticks = us*(CLK/1000000); // us*16
while((DWT_CYCCNT - start) < ticks );
}






