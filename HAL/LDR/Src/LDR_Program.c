/*
 * LDR_Program.c
 *
 *  Created on: Dec 2, 2024
 *      Author: Mo7am
 */
#include "../Header/LDR_Interface.h"

void LDR_Init()
{
	//DIO_SelectDirectionForPin(ADCGroup,LDRPin,Input);
	ADC_Init();
}

f32 LDR_GetResistanceValue(u16 Fixed_R1) {
    f32 LDR_Resistance =0;
    u16 AnalogVolt = 0;
    u16 DigitalVolt = 0;

    // Read from ADC
    ADC_GetDigitalVoltSynch(SingleEndedChannel1, &DigitalVolt);

    // Convert to analog voltage
    AnalogVolt = (u16)(((u32)DigitalVolt * vmvolt) / step);

    // Calculate LDR resistance
    LDR_Resistance = ((float)Fixed_R1 * (float)AnalogVolt) / ((float)vmvolt - (float)AnalogVolt);

    return LDR_Resistance;
}

