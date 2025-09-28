/*
 * LDR_Interface.h
 *
 *  Created on: Dec 2, 2024
 *      Author: Mo7am
 */

#ifndef HAL_LDR_HEADER_LDR_INTERFACE_H_
#define HAL_LDR_HEADER_LDR_INTERFACE_H_

#include "../../../Lib/StdType.h"
#include "../../../Lib/BitMath.h"
#include "../../../Lib/Definition.h"

#include "LDR_Private.h"
#include "LDR_Config.h"
#include "../../../MCAL/ADC/Header/ADC_Interface.h"
#include "../../../MCAL/DIO/Header/DIO_Interface.h"

void LDR_Init();
f32 LDR_GetResistanceValue(u16 Fixed_R1);

#endif /* HAL_LDR_HEADER_LDR_INTERFACE_H_ */
