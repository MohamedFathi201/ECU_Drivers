/*
 * Buzzer_Interface.h
 *
 *  Created on: Oct 16, 2024
 *      Author: Ahmed
 */

#ifndef HAL_BUZZER_HEADER_BUZZER_INTERFACE_H_
#define HAL_BUZZER_HEADER_BUZZER_INTERFACE_H_
#include "../../../Lib/StdType.h"
#include "../../../Lib/BitMath.h"
#include "../../../Lib/Definition.h"


void Buzzer_Init(u8 GroupName,u8 PinNumber);
void Buzzer_ON(u8 GroupName,u8 PinNumber);
void Buzzer_OFF(u8 GroupName,u8 PinNumber);
void Buzzer_TOGGLE(u8 GroupName,u8 PinNumber);


#endif /* HAL_BUZZER_HEADER_BUZZER_INTERFACE_H_ */
