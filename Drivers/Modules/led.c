/*
 * led.c
 *
 *  Created on: Aug 14, 2026
 *      Author: efe
 */

#include "stm32f4xx_hal.h"

void led_init(void) {

	RCC->AHB1ENR |= (RCC_AHB1ENR_GPIODEN);

	// D15 Blue Led

	GPIOD->MODER |= (1 << 30);
	GPIOD->MODER &= ~(1 << 31);

	GPIOD->OTYPER &= ~(1 << 15);

	GPIOD->OSPEEDR &= ~(1 << 30);
	GPIOD->OSPEEDR &= ~(1 << 31);

	GPIOD->PUPDR &= ~(1 << 30);
	GPIOD->PUPDR &= ~(1 << 31);

	// D12 Green Led

	GPIOD->MODER |= (1 << 24);
	GPIOD->MODER &= ~(1 << 25);

	GPIOD->OTYPER &= ~(1 << 12);

	GPIOD->OSPEEDR &= ~(1 << 24);
	GPIOD->OSPEEDR &= ~(1 << 25);

	GPIOD->PUPDR &= ~(1 << 24);
	GPIOD->PUPDR &= ~(1 << 25);
}

void button_init(void) {

	RCC->AHB1ENR |= (RCC_AHB1ENR_GPIOAEN);

	GPIOA->MODER &= ~(1 << 0);
	GPIOA->MODER &= ~(1 << 1);

	GPIOA->PUPDR &= ~(1 << 0);
	GPIOA->PUPDR &= ~(1 << 1);
}
