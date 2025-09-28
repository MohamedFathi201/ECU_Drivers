/*
 * Button_program.c
 *
 *  Created on: Sep 26, 2024
 *      Author: Mo7am
 */
#include "../Header/Button_Interface.h"

void Button_Init(u8 GroupName,u8 PinNumber,u8 ConnectionType)
{
	if(ConnectionType==InternalPullup)
	{
		 DIO_ControlInternalPullUpForPin(GroupName,PinNumber,Enable);
	}
	else
	{
		DIO_SelectDirectionForPin(GroupName,PinNumber,Input);
	}
}
u8  Button_GetState(u8 GroupName,u8 PinNumber, u8 ConnectionType)
{
	u8 PinState = 1 ;
	u8 ButtonState =0xFF;
	DIO_ReadInputValueForPin(GroupName,PinNumber,&PinState);
	if(ConnectionType==ExternalPulldown&&PinState==0)
	{
		//ExternalPullDown
		//Pressed 1   //Not Press 0
		ButtonState=NotPressed;
	}
	else if(ConnectionType==InternalPullup  && PinState == 0)
	{
		//InternalPullUp
		//Pressed 0   //Not Press 1
		ButtonState=Pressed ;
	}
	else if (ConnectionType==ExternalPulldown&&PinState==1)
	{
		ButtonState=Pressed;
	}
	else if ((ConnectionType==InternalPullup)||(ConnectionType==ExternalPullup)
			&&(PinState==1))
	{
		ButtonState=NotPressed;

	}
	return ButtonState;
}
