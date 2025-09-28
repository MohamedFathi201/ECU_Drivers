/*
 * Timer_Private.h
 *
 *  Created on: Oct 18, 2024
 *      Author: Mo7am
 */

#ifndef MCAL_TIMER_HEADER_TIMER_PRIVATE_H_
#define MCAL_TIMER_HEADER_TIMER_PRIVATE_H_

typedef enum{
	//TCCR0 Pins
	Timer_CS00,
	Timer_CS01,
	Timer_CS02,
	Timer_COM00=4,
	Timer_COM01,
	//TISMK Pins
	Timer_TOIE0=0,
	Timer_OCIE0,
	Timer_WGM00=6,
	Timer_WGM01=3
}Timer_BitsName;

typedef enum{
	Timer_NoClkSource,
	Timer_NoPrescaling,
	Timer_Prescaling8,
	Timer_Prescaling64,
	Timer_Prescaling256,
	Timer_Prescaling1024,
	Timer_ClkOnFallingEdge,
	Timer_ClkOnRisingEdge
}Timer_ClkSelect;

typedef enum{
		Timer_Disconnect,
		Timer_Toggle,
		Timer_Clr,
		Timer_Set
}Timer_CTCActionModeSelect;

typedef enum{
	Timer_NonInverting,
	Timer_Inverting
}Timer_PMWSelectMode;

#endif /* MCAL_TIMER_HEADER_TIMER_PRIVATE_H_ */
