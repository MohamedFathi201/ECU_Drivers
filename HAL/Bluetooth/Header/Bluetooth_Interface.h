/*
 * Bluetooth_Interface.h
 *
 *  Created on: Feb 5, 2025
 *      Author: Mo7am
 */

#ifndef HAL_BLUETOOTH_HEADER_BLUETOOTH_INTERFACE_H_
#define HAL_BLUETOOTH_HEADER_BLUETOOTH_INTERFACE_H_

#include "../../../LIB/BitMath.h"
#include "../../../LIB/StdType.h"
#include "../../../LIB/Definition.h"

#include "Bluetooth_Config.h"

void H_BLutooth_Init(void);
void H_BLutooth_TRANSMIT(u8 data);
u8 H_BLutooth_RECEIVE(void);

#endif /* HAL_BLUETOOTH_HEADER_BLUETOOTH_INTERFACE_H_ */
