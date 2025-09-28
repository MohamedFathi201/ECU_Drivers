/*
 * Keypad_Program.c
 *
 *  Created on: 27 Sep 2024
 *      Author: PAVILION
 */

#include <util/delay.h>

#include "../../../MCAL/DIO/Header/DIO_Interface.h"
#include "../Header/KeyPad_Interface.h"

static u8 KeyPadValue[Row][Column]= KeyPadValueInit;

static u8 ColumnGroup[Column]= ColumnGroupInit;
static u8 ColumnPin[Column]=ColumnPinInit;

static u8 RowGroup[Column]= RowGroupInit;
static u8 RowPin[Column]=RowPinInit;


void Keypad_Init()
{
	//ROW's -> Mc
	u8 counter = 0 ;
	for(counter=0;counter<Row;counter++)
	{
		DIO_SelectDirectionForPin(RowGroup[counter],RowPin[counter],Input);
		DIO_SelectOutputValueForPin(RowGroup[counter],RowPin[counter],High);
	}
	//Colom -> Mc
	for(counter=0;counter<Column;counter++)
	{
		DIO_SelectDirectionForPin(ColumnGroup[counter],ColumnPin[counter],Output);
		DIO_SelectOutputValueForPin(ColumnGroup[counter],ColumnPin[counter],High);
	}
}
void Keypad_GetButtonValue(u8 *ButtonValue)
{
    u8 RCounter = 0; // Row counter
    u8 CCounter = 0; // Column counter
    u8 ButtonState = 0xFF; // Variable to hold the state of the button (default is not pressed)

    // Set the ButtonValue to 0xFF initially
    *ButtonValue = 0xFF;

    for (CCounter = 0; CCounter < Column; CCounter++) // Loop through each column
    {
        // Set the current column to Low (ground) to check for a pressed button in this column
        DIO_SelectOutputValueForPin(ColumnGroup[CCounter], ColumnPin[CCounter], Low);

        for (RCounter = 0; RCounter < Row; RCounter++) // Loop through each row
        {
            // Read the input value from the row pin in the current column
            DIO_ReadInputValueForPin(RowGroup[RCounter], RowPin[RCounter], &ButtonState);

            if (ButtonState == 0) // If the button is pressed (button state is Low)
            {
                // Get the corresponding button value from the keypad matrix
                *ButtonValue = KeyPadValue[RCounter][CCounter];

                // Set the column back to High (return to default state)
                DIO_SelectOutputValueForPin(ColumnGroup[CCounter], ColumnPin[CCounter], High);

                // Add a delay for debouncing (to avoid multiple detections from a single press)
                _delay_ms(150);

                // Exit the function as the button press has been detected
                return;
            }
        }

        // Set the column back to High (no button was pressed in this column)
        DIO_SelectOutputValueForPin(ColumnGroup[CCounter], ColumnPin[CCounter], High);
    }

    // If no button was pressed, return 0xFF
    // Optional, but good practice to explicitly set
}
