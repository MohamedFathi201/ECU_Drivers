/*
 * GIE.h
 *
 *  Created on: Oct 14, 2024
 *      Author: Mo7am
 */

#ifndef MCAL_GIE_GIE_H_
#define MCAL_GIE_GIE_H_

#include "../../../LIB/BitMath.h"
#include "../../../LIB/Definition.h"
#include "../../../LIB/StdType.h"

#define GIE_SREG			*((volatile u8*)0x5F)
#define GIE_I				7
void GIE_Enable();
void GIE_Disable();

#endif /* MCAL_GIE_GIE_H_ */
