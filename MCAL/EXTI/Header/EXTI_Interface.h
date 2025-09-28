/*
 * EXTI_Interface.h
 *
 *  Created on: Oct 5, 2024
 *      Author: Mo7am
 */

#ifndef MCAL_EXTI_HEADER_EXTI_INTERFACE_H_
#define MCAL_EXTI_HEADER_EXTI_INTERFACE_H_
#include "../../../LIB/BitMath.h"
#include "../../../LIB/StdType.h"
#include "../../../LIB/Definition.h"
#include "EXTI_Config.h"
#include "EXTI_Private.h"
#include "EXTI_Register.h"

void EXTI0_Init(u8 SensType);
void EXTI1_Init(u8 SensType);
void EXTI2_Init(u8 SensType);

void EXTI0_CallBackFunction(void(*PF)(void));
void __vector_1(void) __attribute__((signal));

void EXTI1_CallBackFunction(void(*PF)(void));
void __vector_2(void) __attribute__((signal));

void EXTI2_CallBackFunction(void (*PF)(void));
void __vector_3(void) __attribute__((signal));

#endif /* MCAL_EXTI_HEADER_EXTI_INTERFACE_H_ */
