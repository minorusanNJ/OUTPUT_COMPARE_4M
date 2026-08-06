#include "led.h"
#include "clk.h"
#include "uart.h"
#include <stdio.h>
#include "tim2.h"

int main(void)
{
	led_init();
	clk_4m_init();
	//uart_init();
	tim2_output_compare();

	while(1)
	{

	}
}


