/*
 * Button_Interface.h
 *
 *  Created on: Sep 26, 2024
 *      Author: Mo7am
 */

#ifndef HAL_BUTTON_HEADER_BUTTON_INTERFACE_H_
#define HAL_BUTTON_HEADER_BUTTON_INTERFACE_H_

#include "../../../MCAL/DIO/Header/DIO_Interface.h"
#include "Button_Config.h"
#include "Button_Private.h"

void Button_Init(u8 GroupName,u8 PinNumber,u8 ConnectionType);
u8   Button_GetState(u8 GroupName,u8 PinNumber,u8 ConnectionType);

#endif /* HAL_BUTTON_HEADER_BUTTON_INTERFACE_H_ */
