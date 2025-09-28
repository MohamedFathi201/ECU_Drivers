/*
 * LED_Program.c
 *
 *  Created on: Oct 16, 2024
 *      Author: Ahmed
 */

#include "../../../MCAL/DIO/Header/DIO_Interface.h"
#include "../Header/LED_Interface.h"

// Function to initialize the LED
void LED_Init(u8 GroupName,u8 PinNumber)
{
	// Set the pin direction as output
	DIO_SelectDirectionForPin(GroupName,PinNumber,Output);
	// Set the initial pin value to LOW
	DIO_SelectOutputValueForPin(GroupName,PinNumber,Low);
}

// Function to turn the LED on
void LED_ON(u8 GroupName,u8 PinNumber)
{
	// Set the pin output value to HIGH
	DIO_SelectOutputValueForPin(GroupName,PinNumber,High);
}
void LED_GROUP_ON(u8 GroupName)
{
	// Set the group output value to HIGH
	DIO_SelectOutputValueForGroup(GroupName,High);
}

// Function to turn the LED off
void LED_OFF(u8 GroupName,u8 PinNumber)
{
	// Set the pin output value to LOW
	DIO_SelectOutputValueForPin(GroupName,PinNumber,Low);
}
void LED_GROUP_OFF(u8 GroupName)
{
	// Set the group output value to low
	DIO_SelectOutputValueForGroup(GroupName,Low);
}
// Function to toggle the LED state
void LED_TOGGLE(u8 GroupName,u8 PinNumber)
{
	// Toggle the pin value
	DIO_ToggleValueForPin(GroupName,PinNumber);
}
void LED_GROUP_TOGGLE(u8 GroupName)
{
	// Toggle the group value
	DIO_ToggleValueForGroup(GroupName);
}
