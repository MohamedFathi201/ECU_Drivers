/*
 * Timer_Program.c
 *
 *  Created on: Oct 18, 2024
 *      Author: Mo7am
 */

#include "../Header/Timer_Interface.h"

static void(*GlobalOVF)(void)=NULL;
static void(*GlobalCTC)(void)=NULL;

void Timer_ToNormalInit()
{
	ClrBit(Timer_TCCR0,Timer_WGM00);
	ClrBit(Timer_TCCR0,Timer_WGM01);
	SetBit(Timer_TIMSK,Timer_TOIE0);
	Timer_TCNT0=Timer_Preload;
	if(Timer_Prescaling==Timer_NoClkSource)
	{
		ClrBit(Timer_TCCR0,Timer_CS00);
		ClrBit(Timer_TCCR0,Timer_CS01);
		ClrBit(Timer_TCCR0,Timer_CS02);
	} else if(Timer_Prescaling==Timer_NoPrescaling)
	{
		SetBit(Timer_TCCR0,Timer_CS00);
		ClrBit(Timer_TCCR0,Timer_CS01);
		ClrBit(Timer_TCCR0,Timer_CS02);
	} else if(Timer_Prescaling==Timer_Prescaling8)
	{
		ClrBit(Timer_TCCR0,Timer_CS00);
		SetBit(Timer_TCCR0,Timer_CS01);
		ClrBit(Timer_TCCR0,Timer_CS02);
	} else if(Timer_Prescaling==Timer_Prescaling64)
	{
		SetBit(Timer_TCCR0,Timer_CS00);
		SetBit(Timer_TCCR0,Timer_CS01);
		ClrBit(Timer_TCCR0,Timer_CS02);
	} else if(Timer_Prescaling==Timer_Prescaling256)
	{
		ClrBit(Timer_TCCR0,Timer_CS00);
		ClrBit(Timer_TCCR0,Timer_CS01);
		SetBit(Timer_TCCR0,Timer_CS02);
	} else if(Timer_Prescaling==Timer_Prescaling1024)
	{
		SetBit(Timer_TCCR0,Timer_CS00);
		ClrBit(Timer_TCCR0,Timer_CS01);
		SetBit(Timer_TCCR0,Timer_CS02);
	} else
	{

	}
}
void Timer_CallBackFunction(void (*PF)(void))
{
	if(PF !=NULL)
	{
		GlobalOVF=PF;
	}
}
void T0_CTCModeInit()
{
	SetBit(Timer_TCCR0,Timer_WGM00);
	SetBit(Timer_TCCR0,Timer_WGM01);
	SetBit(Timer_TIMSK,Timer_OCIE0);
	Timer_OCR0=CompareValueInit;
	if(CTCHWActionMode==Timer_Disconnect)
	{

	}
}
void Timer_PMWModeInit()
{
	SetBit(Timer_TCCR0,Timer_WGM00);
	SetBit(Timer_TCCR0,Timer_WGM01);
	if(FastPWMMode==Timer_Inverting)
	{
		SetBit(Timer_TCCR0,Timer_COM01);
		SetBit(Timer_TCCR0,Timer_COM00);
	} else if(FastPWMMode==Timer_NonInverting)
	{
		SetBit(Timer_TCCR0,Timer_COM01);
		ClrBit(Timer_TCCR0,Timer_COM00);
	}
	Timer_ChangeDutyCycle(DutyvalueInit);
	if (Timer_Prescaling >= Timer_NoClkSource && Timer_Prescaling <= Timer_ClkOnRisingEdge) {
	        Timer_TCCR0 &= 0b11111000;  // Clear prescaler bits (CS02, CS01, CS00)
	        Timer_TCCR0 |= Timer_Prescaling;  // Set the desired prescaler
	    }
}
void Timer_ChangeDutyCycle(u8 Duty)
{
	if(Duty<=100 && Duty>=0)
	{
	if(FastPWMMode==Timer_NonInverting)
	{
		int CompareValue;
		CompareValue=256*(Duty/100);
		Timer_OCR0=CompareValue;
	} else if(FastPWMMode==Timer_Inverting)
	{
		int CompareValue;
		CompareValue=256*(1-(Duty/100));
		Timer_OCR0=CompareValue;
	}
	else
	{

	}
	}
	else
	{

	}
}
