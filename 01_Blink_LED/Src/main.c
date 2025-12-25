#include "stm32f4xx.h"

#define GPIOAEN (1U<<0)

void delay(uint32_t time) {
while (time--);
}


int main() {
	/* Enable clock access GPIO A */
	RCC->AHB1ENR |= GPIOAEN;

	/* Set PA5 to output pin */
	GPIOA->MODER |= (1U<<10);
	GPIOA->MODER &= ~(1U<<11);

	while(1) {
		//Set PA5 high
		//GPIOA->ODR |= (1U<<5);

		//Toggle Bit
		GPIOA->ODR ^= (1U<<5);

		//Set PA5 low
		//GPIOA->ODR &= ~(1U<<5);

		delay(400000);
	}
}
