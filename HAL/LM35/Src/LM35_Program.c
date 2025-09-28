/*
 * LM35_Program.c
 *
 *  Created on: Dec 2, 2024
 *      Author: Mo7am
 */
#include "../Header/LM35_Interface.h"

void LM35_Init()
{
	DIO_SelectDirectionForPin(ADCGroup,LM35Pin,Input);
	ADC_Init();
}

u8 LM35_GetDigitalValue()
{
	u16 DigitalVolt;
	u8 temp;
	ADC_GetDigitalVoltSynch(TempChannel,&DigitalVolt);
	if(DigitalVolt != 0xffff)
	{
		u16 AnalogVolt = DigitalVolt*(MaxVoltByMilli/Step);
		temp = AnalogVolt/10;
	}
	return temp;
}

