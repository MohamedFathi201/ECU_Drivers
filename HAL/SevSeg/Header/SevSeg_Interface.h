/*
 * SevSeg_Interface.h
 *
 *  Created on: Sep 26, 2024
 *      Author: Mo7am
 */

#ifndef HAL_SEVSEG_HEADER_SEVSEG_INTERFACE_H_
#define HAL_SEVSEG_HEADER_SEVSEG_INTERFACE_H_

#include "../../../Lib/StdType.h"
#include "../../../Lib/BitMath.h"
#include "../../../Lib/Definition.h"

#include "SevSeg_Private.h"
#include "SevSeg_Config.h"
#include "../../../MCAL/DIO/Header/DIO_Interface.h"

void SevSeg_Init(u8 GroupName);
void SevSeg_DisplayNumber(u8 GroupName,u8 number,u8 type);

#endif /* HAL_SEVSEG_HEADER_SEVSEG_INTERFACE_H_ */
