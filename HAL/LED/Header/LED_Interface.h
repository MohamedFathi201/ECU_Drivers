/*
 * LED_Interface.h
 *
 *  Created on: Oct 16, 2024
 *      Author: Ahmed
 */

#ifndef HAL_LED_HEADER_LED_INTERFACE_H_
#define HAL_LED_HEADER_LED_INTERFACE_H_
#include "../../../Lib/StdType.h"
#include "../../../Lib/BitMath.h"
#include "../../../Lib/Definition.h"


void LED_Init(u8 GroupName,u8 PinNumber);
void LED_ON(u8 GroupName,u8 PinNumber);
void LED_GROUP_ON(u8 GroupName);

void LED_OFF(u8 GroupName,u8 PinNumber);
void LED_GROUP_OFF(u8 GroupName);

void LED_TOGGLE(u8 GroupName,u8 PinNumber);
void LED_GROUP_TOGGLE(u8 GroupName);

#endif /* HAL_LED_HEADER_LED_INTERFACE_H_ */
