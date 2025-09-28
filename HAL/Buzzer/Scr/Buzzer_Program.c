/*
 * Buzzer_Program.c
 *
 *  Created on: Oct 16, 2024
 *      Author: Ahmed
 */

#include "../../../MCAL/DIO/Header/DIO_Interface.h"
#include "../Header/Buzzer_Interface.h"

// Function to initialize the Buzzer
void Buzzer_Init(u8 GroupName,u8 PinNumber)
{
	// Set the pin direction as output
	DIO_SelectDirectionForPin(GroupName,PinNumber,Output);
	// Set the initial pin value to LOW
	DIO_SelectOutputValueForGroup(GroupName,PinNumber,Low);

}
// Function to turn the Buzzer on
void Buzzer_ON(u8 GroupName,u8 PinNumber)
{
	// Set the pin output value to HIGH
	DIO_SelectOutputValueForPin(GroupName,PinNumber,High);
}
// Function to turn the Buzzer off
void Buzzer_OFF(u8 GroupName,u8 PinNumber)
{
	// Set the pin output value to LOW
	DIO_SelectOutputValueForPin(GroupName,PinNumber,Low);
}
// Function to toggle the Buzzer state
void Buzzer_TOGGLE(u8 GroupName,u8 PinNumber)
{
	// Toggle the pin value
	DIO_ToggleValueForPin(GroupName,PinNumber);
}

