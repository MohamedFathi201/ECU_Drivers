/*
 * DC Motor_Program.c
 *
 *  Created on: Oct 5, 2024
 *      Author: Mo7am
 */
#include "../Header/DC Motor_Interface.h"

void DC_Motor_Init()
{
	DIO_SelectDirectionForPin(DC_MotorGroup,DC_MotorPinB1,Output);
	DIO_SelectDirectionForPin(DC_MotorGroup,DC_MotorPinB2,Output);
	DIO_SelectDirectionForPin(DC_MotorGroup,DC_MotorPinB3,Output);
	DIO_SelectDirectionForPin(DC_MotorGroup,DC_MotorPinB4,Output);
}
void DC_Motor_ON_CW()
{
	DIO_SelectOutputValueForPin(DC_MotorGroup,DC_MotorPinB1,High);
	DIO_SelectOutputValueForPin(DC_MotorGroup,DC_MotorPinB2,Low);
	DIO_SelectOutputValueForPin(DC_MotorGroup,DC_MotorPinB3,High);
	DIO_SelectOutputValueForPin(DC_MotorGroup,DC_MotorPinB4,Low);

}
void DC_Motor_ON_CCW()
{
	DIO_SelectOutputValueForPin(DC_MotorGroup,DC_MotorPinB1,Low);
		DIO_SelectOutputValueForPin(DC_MotorGroup,DC_MotorPinB2,High);
		DIO_SelectOutputValueForPin(DC_MotorGroup,DC_MotorPinB3,Low);
		DIO_SelectOutputValueForPin(DC_MotorGroup,DC_MotorPinB4,High);
}
void DC_Motor_OFF()
{
		DIO_SelectOutputValueForPin(DC_MotorGroup,DC_MotorPinB1,Low);
		DIO_SelectOutputValueForPin(DC_MotorGroup,DC_MotorPinB2,Low);
		DIO_SelectOutputValueForPin(DC_MotorGroup,DC_MotorPinB3,Low);
		DIO_SelectOutputValueForPin(DC_MotorGroup,DC_MotorPinB4,Low);

}

