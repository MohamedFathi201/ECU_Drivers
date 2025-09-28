/*
 * Keypad_Interface.h
 *
 *  Created on: 27 Sep 2024
 *      Author: PAVILION
 */

#ifndef HAL_KEYPAD_HEADER_KEYPAD_INTERFACE_H_
#define HAL_KEYPAD_HEADER_KEYPAD_INTERFACE_H_

#include "../../../Lib/BitMath.h"
#include "../../../Lib/Definition.h"
#include "../../../Lib/StdType.h"

#include "Keypad_Private.h"
#include "Keypad_Config.h"

void Keypad_Init();
void Keypad_GetButtonValue(u8 *ButtonValue);

#endif /* HAL_KEYPAD_HEADER_KEYPAD_INTERFACE_H_ */
