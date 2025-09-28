/*
 * ADC_Interface.h
 *
 *  Created on: Dec 1, 2024
 *      Author: Mo7am
 */

#ifndef MCAL_ADC_HEADER_ADC_INTERFACE_H_
#define MCAL_ADC_HEADER_ADC_INTERFACE_H_

#include "ADC_Private.h"
#include "ADC_Register.h"
#include "ADC_Config.h"

void ADC_Init();
void ADC_GetDigitalVoltSynch(u8 Channel,u16 *DigitalVolt);

#endif /* MCAL_ADC_HEADER_ADC_INTERFACE_H_ */
