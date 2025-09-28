/*
 * LM35_Config.h
 *
 *  Created on: Dec 2, 2024
 *      Author: Mo7am
 */

#ifndef HAL_LM35_HEADER_LM35_CONFIG_H_
#define HAL_LM35_HEADER_LM35_CONFIG_H_

#include "../../../MCAL/ADC/Header/ADC_Interface.h"
#include "../../../MCAL/DIO/Header/DIO_Interface.h"

#define LM35Pin					Pin0
#define TempChannel 			SingleEndedChannel0
#define MaxVoltByMilli 			5000UL
#define Step 					1024UL

#endif /* HAL_LM35_HEADER_LM35_CONFIG_H_ */
