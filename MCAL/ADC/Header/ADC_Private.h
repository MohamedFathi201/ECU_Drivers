/*
 * ADC_Private.h
 *
 *  Created on: Dec 1, 2024
 *      Author: Mo7am
 */

#ifndef MCAL_ADC_HEADER_ADC_PRIVATE_H_
#define MCAL_ADC_HEADER_ADC_PRIVATE_H_

#define ADCGroup			GroupA

typedef enum{
	//ADC_SFIOR
	ADC_ADTS0=5,
	ADC_ADTS1,
	ADC_ADTS2,
	//ADC_ACSR
	ADC_ACIS0=0,
	ADC_ACIS1,
	ADC_ACIE=3,
	ADC_ACD=7,
	//ADC_ADMUX
	ADC_MUX0=0,
	ADC_MUX1,
	ADC_,MUX2,
	ADC_MUX3,
	ADC_MUX4,
	ADC_ADLAR,
	ADC_REFS0,
	ADC_REFS1,
	//ADC_ADCSRA
	ADC_ADPS0=0,
	ADC_ADPS1,
	ADC_ADPS2,
	ADC_ADIE,
	ADC_ADIF,
	ADC_ADATE,
	ADC_ADSC,
	ADC_ADEN,
}ADCBitName;

typedef enum
{
	AREF,
	AVCC,
	/*Internal 2.56V Voltage Reference with external capacitor at AREF pin*/
	InternalVolt,
}ReferenceSelect;

/*Adjust Result*/
typedef enum
{
	LeftAdjust,
	RightAdjust,
}Adjust_Result;

/*Input Channel and Gain Selections*/
typedef enum
{
	SingleEndedChannel0,
	SingleEndedChannel1,
	SingleEndedChannel2,
	SingleEndedChannel3,
	SingleEndedChannel4,
	SingleEndedChannel5,
	SingleEndedChannel6,
	SingleEndedChannel7,
	/*-----------------------------*/
	Differential10xChannel0,
	Differential10xChannel1,

}ChannelSelection;




typedef enum
{
	SingleMode,
	AutoMode,
}ADC_Mode;


typedef enum
{
	DivisionFactor_2,
	DivisionFactor__2,
	DivisionFactor_4,
	DivisionFactor_8,
	DivisionFactor_16,
	DivisionFactor_32,
	DivisionFactor_64,
	DivisionFactor_128,
}ADC_DivisionFactor;

typedef enum
{
	FreeRunning,
	AnalogComparator=32,
	ExternalInterrupt0=64,
	Timer0CompareMatch=96,
	Timer0OverFlow=128,
	Timer1CompareMatchB=160,
	Timer1OverFlow=192,
	Timer1ICU=224,
	NoSource=0xFF,

}ADC_TriggerSource;

#endif /* MCAL_ADC_HEADER_ADC_PRIVATE_H_ */
