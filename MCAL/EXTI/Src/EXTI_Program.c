/*
 * EXTI_Program.c
 *
 *  Created on: Oct 5, 2024
 *      Author: Mo7am
 */
#include "../Header/EXTI_Interface.h"

void*(*GlobalEXTI0)(void)=NULL;
void*(*GlobalEXTI1)(void)=NULL;
void*(*GlobalEXTI2)(void)=NULL;


void EXTI0_Init(u8 SensType)
{
	/*Update the SensControl Option*/
	if(SensType==LowLevel)
	{
		/*ISC00&ISC01*/
		ClrBit(EXTI_MCUCR,EXTI_ISC00);
		ClrBit(EXTI_MCUCR,EXTI_ISC01);
	}
	else if (SensType==AnyLogic)
	{
		/*ISC00&ISC01*/
		SetBit(EXTI_MCUCR,EXTI_ISC00);
		ClrBit(EXTI_MCUCR,EXTI_ISC01);
	}
	else if (SensType==FallingEdge)
	{
		/*ISC00&ISC01*/
		ClrBit(EXTI_MCUCR,EXTI_ISC00);
		SetBit(EXTI_MCUCR,EXTI_ISC01);
	}
	else if (SensType==RisingEdge)
	{
		/*ISC00&ISC01*/
		SetBit(EXTI_MCUCR,EXTI_ISC00);
		SetBit(EXTI_MCUCR,EXTI_ISC01);
	}
	/*Enable For the Interrupt */
	SetBit(EXTI_GICR,EXTI_INT0);
}

void EXTI1_Init(u8 SensType)
{
	if(SensType==LowLevel)
	{
		ClrBit(EXTI_MCUCR,EXTI_ISC10);
		ClrBit(EXTI_MCUCR,EXTI_ISC11);
	}
	else if(SensType==AnyLogic)
	{
		SetBit(EXTI_MCUCR,EXTI_ISC10);
		ClrBit(EXTI_MCUCR,EXTI_ISC11);
	}
	else if(SensType==FallingEdge)
	{
		ClrBit(EXTI_MCUCR,EXTI_ISC10);
		SetBit(EXTI_MCUCR,EXTI_ISC11);
	}
	else if(SensType==RisingEdge)
	{
		SetBit(EXTI_MCUCR,EXTI_ISC10);
		SetBit(EXTI_MCUCR,EXTI_ISC11);
	}
	else
	{

	}
	SetBit(EXTI_GICR,EXTI_INT1);
}
//EXTI2 Only supports Falling and Rising edge only
void EXTI2_Init(u8 SensType)
{
	if(SensType==FallingEdge)
	{
		ClrBit(EXTI_MCUCSR,EXTI_ISC2);
	}
	else if(SensType==RisingEdge)
	{
		SetBit(EXTI_MCUCSR,EXTI_ISC2);
	}
	else
	{

	}
	SetBit(EXTI_GICR,EXTI_INT2);
}

void EXTI0_CallBackFunction(void(*PF)(void))
{
	if(PF!=NULL)
	{
		GlobalEXTI0=PF;
	}
	else
	{

	}
}


void __vector_1(void)
{
	if(GlobalEXTI0!=NULL)
	{
		GlobalEXTI0();
	}
}
void EXTI1_CallBackFunction(void(*PF)(void))
{
    // Check if the provided function pointer is not NULL
    if (PF != NULL)
    {
        // Assign the provided function to the global callback function
        GlobalEXTI1 = PF;
    }
    else
    {
        // Do nothing if the pointer is NULL (optional handling)
    }
}/***********************************************************************************/


// Interrupt Service Routine for INT1
void __vector_2(void)
{
	if (GlobalEXTI1 != NULL)
	{
		GlobalEXTI1();
	}
}

void EXTI2_CallBackFunction(void(*PF)(void))
{
    // Check if the provided function pointer is not NULL
    if (PF != NULL)
    {
        // Assign the provided function to the global callback function
        GlobalEXTI2 = PF;
    }
    else
    {
        // Do nothing if the pointer is NULL (optional handling)
    }
}
/*************************************************************************/
void __vector_3(void)
{
	if (GlobalEXTI2 != NULL)
	{
		GlobalEXTI2();
	}
}


