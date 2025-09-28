/*
 * Timer_Interface.h
 *
 *  Created on: Oct 18, 2024
 *      Author: Mo7am
 */

#ifndef MCAL_TIMER_HEADER_TIMER_INTERFACE_H_
#define MCAL_TIMER_HEADER_TIMER_INTERFACE_H_

#include "../../../LIB/BitMath.h"
#include "../../../LIB/Definition.h"
#include "../../../LIB/StdType.h"
#include "Timer_Config.h"
#include "Timer_Private.h"
#include "Timer_Register.h"

void Timer_ToNormalInit();
void Timer_CallBackFunction(void (*PF)(void));
void __vector_11(void)__attribute__((signal));

void T0_CTCModeInit();
void T0_CallBackCTC(void (*PF)(void));
void __vector_10(void)__attribute__((signal));

void Timer_PWMModeInit();

#endif /* MCAL_TIMER_HEADER_TIMER_INTERFACE_H_ */
