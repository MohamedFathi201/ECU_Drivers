/*
 * EXTI_Private.h
 *
 *  Created on: Oct 5, 2024
 *      Author: Mo7am
 */

#ifndef MCAL_EXTI_HEADER_EXTI_PRIVATE_H_
#define MCAL_EXTI_HEADER_EXTI_PRIVATE_H_

typedef enum
{
	/*MCUCR*/
	EXTI_ISC00,
	EXTI_ISC01,
	EXTI_ISC10,
	EXTI_ISC11,
	/*MCUCSR*/
	EXTI_ISC2=6,
	/*GICR*/
	EXTI_INT2=5,
	EXTI_INT0,
	EXTI_INT1,
	/*GIFR*/
	EXTI_INTF2=5,
	EXTI_INTF0,
	EXTI_INTF1,

}EXTI_BitsName;

typedef enum
{
	LowLevel,
	AnyLogic,
	FallingEdge,
	RisingEdge,
}SensControlOption;

#define EXTI0Group			GroupD
#define EXTI0Pin			Pin2

#define EXTI1Group			GroupD
#define EXTI1Pin			Pin3

#define EXTI2Group			GroupB
#define EXTI2Pin			Pin2

#endif /* MCAL_EXTI_HEADER_EXTI_PRIVATE_H_ */
