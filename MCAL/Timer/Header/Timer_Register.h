/*
 * Timer_Register.h
 *
 *  Created on: Oct 18, 2024
 *      Author: Mo7am
 */

#ifndef MCAL_TIMER_HEADER_TIMER_REGISTER_H_
#define MCAL_TIMER_HEADER_TIMER_REGISTER_H_

#define Timer_TCCR0			*((volatile u8*)0x53)
#define Timer_TCNT0			*((volatile u8*)0x52)
#define Timer_OCR0			*((volatile u8*)0x5C)
#define Timer_TIMSK 		*((volatile u8*)0x59)

#endif /* MCAL_TIMER_HEADER_TIMER_REGISTER_H_ */
