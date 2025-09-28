/*
 * ADC_Program.c

 *
 *  Created on: Dec 1, 2024
 *      Author: Mo7am
 */
#include "../../../LIB/BitMath.h"
#include "../../../LIB/StdType.h"
#include "../../../LIB/Definition.h"
#include "../Header/ADC_Interface.h"

static u8 ADC_ModeGlobal=SingleMode;
void ADC_ChangeReferenceSelect(u8 ReferenceType)
{
	if(ReferenceType==AREF)
	{
		ClrBit(ADC_ADMUX,ADC_REFS0);
		ClrBit(ADC_ADMUX,ADC_REFS1);
	}
	else if(ReferenceType==AVCC)
	{
		ClrBit(ADC_ADMUX,ADC_REFS1);
		SetBit(ADC_ADMUX,ADC_REFS0);
	}
	else if (ReferenceType==InternalVolt)
	{
		SetBit(ADC_ADMUX,ADC_REFS0);
		SetBit(ADC_ADMUX,ADC_REFS1);

	}
	else
	{
		/*Not Vaild Option*/
	}
}
void ADC_ChangeMode(u8 Mode , u8 TriggerSource)
{
	if(Mode==SingleMode)
	{
		if(TriggerSource==NoSource)
		{
			ClrBit(ADC_ADCSRA,ADC_ADATE);
		}
		else
		{

		}
		ADC_ModeGlobal=SingleMode;
	}
	else if(Mode==AutoMode)
	{
		/*1- ADATE -> Set */
		SetBit(ADC_ADCSRA,ADC_ADATE);
		/*2- Select Trigger */
		if(TriggerSource>=FreeRunning && TriggerSource <=Timer1ICU)
		{
			ADC_SFIOR&=0b00011111;
			ADC_SFIOR|=TriggerSource;
		}
		else
		{

		}
		/*3- StartConvesion*/
		SetBit(ADC_ADCSRA,ADC_ADSC);

		ADC_ModeGlobal=AutoMode;

	}
	else
	{
		/*Not Vaild Option */
	}
}

void ADC_ChangeAdjustResult(u8 Type)
{
	if(Type==RightAdjust)
	{
		ClrBit(ADC_ADMUX,ADC_ADLAR);
	}
	else if (Type==LeftAdjust)
	{
		SetBit(ADC_ADMUX,ADC_ADLAR);
	}
	else
	{

	}
}
void ADC_ChangeDivisionFactor(u8 Factor)
{
	if(Factor>=DivisionFactor_2&&Factor<=DivisionFactor_128)
	{
		ADC_ADCSRA&=0b11111000;
		ADC_ADCSRA|=Factor;
	}
	else
	{

	}
}
void ADC_ControlInterrupt(u8 State)
{
	if(State==Enable)
	{
		SetBit(ADC_ADCSRA,ADC_ADIE);
	}
	else if (State==Disable)
	{
		ClrBit(ADC_ADCSRA,ADC_ADIE);
	}
	else
	{

	}
}

void ADC_Init()
{
	//Select Ref
	ADC_ChangeReferenceSelect(RefValueInit);
	//ADC Mode
	ADC_ChangeMode(AdcModeInit,NoSource);
	//ADC Adjust
	ADC_ChangeAdjustResult(AdjustResultInit);
	//Division Factor
	ADC_ChangeDivisionFactor(AdcDivisionFactor);
	//Interrutp State
	ADC_ControlInterrupt(AdcInterruptState);
	//ADC Enable
	SetBit(ADC_ADCSRA,ADC_ADEN);
}
void ADC_SelectChannel(u8 Channel)
{
	if(Channel>=SingleEndedChannel0 && Channel<=0b00011111)
	{
		ADC_ADMUX&=0b11100000;
		ADC_ADMUX|=Channel;
	}
	else
	{

	}
}
void ADC_GetDigitalVoltSynch(u8 Channel, u16 *DigitalVolt)
{
	u32 Counter=0;
	//SelectChannel
	ADC_SelectChannel(Channel);
	//Check on the ADC Mode
	if(ADC_ModeGlobal==SingleMode)
	{
		/*Start Conversion*/
		SetBit(ADC_ADCSRA,ADC_ADSC);
	}
	//Wait Flag
	while(GetBit(ADC_ADCSRA,ADC_ADIF)==0 && Counter<TimeOutValue)
	{
		Counter++;
	}
	//Read ADC
	if(Counter<TimeOutValue)
	{
		if(DigitalVolt!=NULL)
		  {
			*DigitalVolt = ADC_Data;
		}
		//Clear Flag
		SetBit(ADC_ADCSRA,ADC_ADIF);
	 }
	else
	{
		*DigitalVolt=0xffff;
	}
}

