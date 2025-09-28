/*
 * LM35_Interface.h
 *
 *  Created on: Dec 2, 2024
 *      Author: Mo7am
 */

#ifndef HAL_LM35_HEADER_LM35_INTERFACE_H_
#define HAL_LM35_HEADER_LM35_INTERFACE_H_

#include "../../../Lib/StdType.h"
#include "../../../Lib/BitMath.h"
#include "../../../Lib/Definition.h"

#include "LM35_Private.h"
#include "LM35_Config.h"
#include "../../../MCAL/ADC/Header/ADC_Interface.h"
#include "../../../MCAL/DIO/Header/DIO_Interface.h"

void LM35_Init();
u8 LM35_GetVolt();

#endif /* HAL_LM35_HEADER_LM35_INTERFACE_H_ */
