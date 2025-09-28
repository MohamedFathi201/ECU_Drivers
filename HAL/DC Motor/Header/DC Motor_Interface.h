/*
 * DC Motor_Interface.h
 *
 *  Created on: Oct 5, 2024
 *      Author: Mo7am
 */

#ifndef HAL_DC_MOTOR_HEADER_DC_MOTOR_INTERFACE_H_
#define HAL_DC_MOTOR_HEADER_DC_MOTOR_INTERFACE_H_

#include "../../../MCAL/DIO/Header/DIO_Interface.h"
#include "DC Motor_Config.h"
#include "DC Motor_Private.h"

void DC_Motor_Init();
void DC_Motor_ON_CW();
void DC_Motor_ON_CCW();
void DC_Motor_OFF();

#endif /* HAL_DC_MOTOR_HEADER_DC_MOTOR_INTERFACE_H_ */
