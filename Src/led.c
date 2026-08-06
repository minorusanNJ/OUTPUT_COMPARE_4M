#include "led.h"	//PA5 AF01

#define		GPIOAEN				(1U<<0)
#define		MODER_PA5_AF01		(2U<<(5*2))
#define 	AFRL_PA5_RESET				~(0xF<<(5*4))
#define		AFRL_PA5_AF01		(1U<<(5*4))

void led_init(void)
{
	RCC->AHB1ENR	|=	GPIOAEN;
	GPIOA->MODER	|=	MODER_PA5_AF01;
	GPIOA->AFR[0]	&=			AFRL_PA5_RESET;
	GPIOA->AFR[0]	|=	AFRL_PA5_AF01;

}
