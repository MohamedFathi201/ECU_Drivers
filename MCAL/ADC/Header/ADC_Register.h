/*
 * ADC_Register.h
 *
 *  Created on: Dec 1, 2024
 *      Author: Mo7am
 */

#ifndef MCAL_ADC_HEADER_ADC_REGISTER_H_
#define MCAL_ADC_HEADER_ADC_REGISTER_H_

#define	ADC_ADCSRA			*((volatile u8*)0x26)
#define ADC_ADMUX 			*((volatile u8*)0x27)
#define ADC_ACSR  			*((volatile u8*)0x28)
#define ADC_ADCH			*((volatile u8*)0x25)
#define ADC_ADCL			*((volatile u8*)0x24)
#define ADC_SFIOR			*((volatile u8*)0x50)

#define ADC_Data     *((volatile u16*)0x24)

#endif /* MCAL_ADC_HEADER_ADC_REGISTER_H_ */
