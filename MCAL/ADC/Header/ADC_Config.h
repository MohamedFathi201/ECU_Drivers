/*
 * ADC_Config.h
 *
 *  Created on: Dec 1, 2024
 *      Author: Mo7am
 */

#ifndef MCAL_ADC_HEADER_ADC_CONFIG_H_
#define MCAL_ADC_HEADER_ADC_CONFIG_H_
#include "ADC_Private.h"

#define RefValueInit			AVCC
#define AdjustResultInit        RightAdjust
#define AdcInterruptState  		Disable
#define AdcModeInit        		SingleMode
#define AutoTriggerInit    		NoSource
#define AdcDivisionFactor 		DivisionFactor_8
#define TimeOutValue   			5000

#endif /* MCAL_ADC_HEADER_ADC_CONFIG_H_ */
