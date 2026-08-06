#include "tim2.h"	//apb1 pa0 tim2 af01
//RCC
#define	TIM2EN				(1U<<0)
//TIM2
#define	CR1_CEN				(1U<<0)
#define PSCV				3999
#define ARRV				999
#define CCR1V				500
#define CCMR1_OC1M_RESET			~(7U<<4)
#define	CCMR1_OC1M_TOGGLE	(3U<<4)
#define CCER_CC1E_ENABLE	(1U<<0)

void tim2_output_compare(void)
{
	RCC->APB1ENR	|=	TIM2EN;
	TIM2->ARR		=	ARRV;
	TIM2->PSC		=	PSCV;
	TIM2->CCR1		=	CCR1V;
	TIM2->CCMR1		&=			CCMR1_OC1M_RESET;
	TIM2->CCMR1		|=	CCMR1_OC1M_TOGGLE;
	TIM2->CCER		|=	CCER_CC1E_ENABLE;
	TIM2->CR1		|=	CR1_CEN;
}
