/*
 * DIO_Interface.h
 *
 *  Created on: Sep 25, 2024
 *      Author: Mo7am
 */

#ifndef MCAL_DIO_INTERFACE_H_
#define MCAL_DIO_INTERFACE_H_

#include "../../../LIB/BitMath.h"
#include "../../../LIB/StdType.h"
#include "../../../LIB/Definition.h"
#include "DIO_Config.h"
#include "DIO_Private.h"
#include "DIO_Register.h"

void  DIO_SelectDirectionForPin(u8 GroupName,u8 PinNumber,u8 DirectionState);
void  DIO_SelectOutputValueForPin(u8 GroupName,u8 PinNumber,u8 Value);
void  DIO_ReadInputValueForPin(u8 GroupName,u8 PinNumber, u8 *InputValue);

void  DIO_SelectDirectionForGroup(u8 GroupName,u8 DirectionState);
void  DIO_SelectOutPutValueForGroup(u8 GroupName,u8 Value);
void  DIO_ReadInputValueForGroup(u8 GroupName, u8 *InputValue);

void DIO_ControlInternalPullUpForPin(u8 GroupName,u8 PinNumber,u8 State);
void DIO_ToggleValueForGroup(u8 GroupName);
void DIO_ToggleValueForPin(u8 GroupName,u8 PinNumber);


#endif /* MCAL_DIO_INTERFACE_H_ */
