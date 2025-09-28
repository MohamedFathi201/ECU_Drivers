/*
 * LCD_Program.c
 *
 *  Created on: Sep 27, 2024
 *      Author: Mo7am
 */

#include <util/delay.h>
#include "../../../Lib/Definition.h"
#include "../../../Lib/BitMath.h"
#include "../../../Lib/StdType.h"

#include "../../../MCAL/DIO/Header/DIO_Interface.h"

#include "../Header/LCD_Config.h"
#include "../Header/LCD_Interface.h"






void LCD_Init8BitMode()
{
	DIO_SelectDirectionForPin(GroupCTl,RSPin,Output);
	DIO_SelectDirectionForPin(GroupCTl,RWPin,Output);
	DIO_SelectDirectionForPin(GroupCTl,EPin,Output);
	DIO_SelectDirectionForGroup(GroupData,0xFF);
	//	-----------------------------------------------------
	_delay_ms(35);
	LCD_SendInsturction(0x38);
	LCD_SendInsturction(0x0E);
	LCD_SendInsturction(0x01);
	LCD_SendInsturction(0x06);

}
void LCD_SendInsturction(u8 Command)
{
	//RS -> LOw
	DIO_SelectOutputValueForPin(GroupCTl,RSPin,Low);
	//RW -> Low
	DIO_SelectOutputValueForPin(GroupCTl,RWPin,Low);
	//E -> High
	DIO_SelectOutputValueForPin(GroupCTl,EPin,High);
	//Command
	DIO_SelectOutputValueForGroup(GroupData,Command);
	//E-> Low
	DIO_SelectOutputValueForPin(GroupCTl,EPin,Low);
	//Delay 2ms
	_delay_ms(2);
}
void LCD_SendData(u8 Data)
{
	//RS -> High
	DIO_SelectOutputValueForPin(GroupCTl,RSPin,High);
	//RW -> Low
	DIO_SelectOutputValueForPin(GroupCTl,RWPin,Low);
	//E -> High
	DIO_SelectOutputValueForPin(GroupCTl,EPin,High);
	//Data
	DIO_SelectOutputValueForGroup(GroupData,Data);
	//E-> Low
	DIO_SelectOutputValueForPin(GroupCTl,EPin,Low);


}
void LCD_SendString(u8 * String)
{
	if(String!=NULL)
	{
		u8 counter = 0 ;
		while(String[counter]!='\0')
		{
			LCD_SendData(String[counter]);
			counter++;
		}
	}
	else
	{

	}
}

void LCD_GoToXY(u8 XPOS ,u8 YPOS)
{
	u8 DDRAM_Address = 0 ;
	switch(YPOS)
	{
	case 0 : DDRAM_Address = 0x00 +XPOS; break;
	case 1 : DDRAM_Address = 0x40 +XPOS; break;
	}
	SetBit(DDRAM_Address,7);
	LCD_SendInsturction(DDRAM_Address);
}


void LCD_StoreSpecialChar(u8 BlockNo,u8*Pattern)
{
	u8 CGRAMAddress = BlockNo*8;
	LCD_SendInsturction(0x40|CGRAMAddress);
	u8 counter = 0 ;
	for(counter=0;counter<8;counter++)
	{
		LCD_SendData(Pattern[counter]);
	}
	LCD_GoToXY(1,0);
}
void LCD_Init4BitMode()
{
	DIO_SelectDirectionForPin(GroupCTl, RSPin, Output);
	DIO_SelectDirectionForPin(GroupCTl, RWPin, Output);
	DIO_SelectDirectionForPin(GroupCTl, EPin, Output);

	DIO_SelectDirectionForGroup(GroupData, 0xF0);

	_delay_ms(35);
	LCD_SendInsturction4BitMode(0x02);
	LCD_SendInsturction4BitMode(0x28);
	LCD_SendInsturction4BitMode(0x0E);
	LCD_SendInsturction4BitMode(0x01);
	LCD_SendInsturction4BitMode(0x06);
}
void LCD_SendNumber(u16 Number)
{
	//RS -> High
	DIO_SelectOutputValueForPin(GroupCTl,RSPin,High);
	//RW -> Low
	DIO_SelectOutputValueForPin(GroupCTl,RWPin,Low);
	//E -> High
	DIO_SelectOutputValueForPin(GroupCTl,EPin,High);
	//Data
	for(int i=3;i>=0;i--)
	{
		LCD_GoToXY(i,0);
		LCD_SendData((Number%10)+'0');
		Number=Number/10;
	}
	//E-> Low
	DIO_SelectOutputValueForPin(GroupCTl,EPin,Low);
}
void LCD_SendInsturction4BitMode(u8 Command)
{
	//RS -> LOw
	DIO_SelectOutputValueForPin(GroupCTl,RSPin,Low);
	//RW -> Low
	DIO_SelectOutputValueForPin(GroupCTl,RWPin,Low);
	//E -> High
	DIO_SelectOutputValueForPin(GroupCTl,EPin,High);
	// Send upper nibble
	DIO_SelectOutputValueForGroup(GroupData, (Command & 0xF0));
	//E -> Low
	DIO_SelectOutputValueForPin(GroupCTl, EPin, Low);

	_delay_us(25);

	//E -> High
	DIO_SelectOutputValueForPin(GroupCTl, EPin, High);
	// Send lower nibble
	DIO_SelectOutputValueForGroup(GroupData, (Command << 4) & 0xF0);
	//E -> Low
	DIO_SelectOutputValueForPin(GroupCTl, EPin, Low);
	_delay_us(25);
}

void LCD_SendData4BitMode(u8 Data)
{
	//RS -> High
	DIO_SelectOutputValueForPin(GroupCTl, RSPin, High);
	//RW -> LOw
	DIO_SelectOutputValueForPin(GroupCTl, RWPin, Low);
	//E -> High
	DIO_SelectOutputValueForPin(GroupCTl, EPin, High);
	// Send upper nibble
	DIO_SelectOutputValueForGroup(GroupData, (Data & 0xF0));
	//E -> Low
	DIO_SelectOutputValueForPin(GroupCTl, EPin, Low);

	_delay_us(25);

	//E -> High
	DIO_SelectOutputValueForPin(GroupCTl, EPin, High);
	// Send lower nibble
	DIO_SelectOutputValueForGroup(GroupData, (Data << 4) & 0xF0);
	//E -> Low
	DIO_SelectOutputValueForPin(GroupCTl, EPin, Low);

	_delay_us(25);
}
void LCD_SendString4BitMode(u8 * String)
{
	if(String!=NULL)
	{
		u8 counter = 0 ;
		while(String[counter]!='\0')
		{
			LCD_SendData4BitMode(String[counter]);
			counter++;
		}
	}
	else
	{

	}
}
void LCD_GoToXY4BitMode(u8 XPOS ,u8 YPOS)
{
	u8 DDRAM_Address = 0 ;
	switch(YPOS)
	{
	case 0 : DDRAM_Address = 0x00 +XPOS; break;
	case 1 : DDRAM_Address = 0x40 +XPOS; break;
	}
	SetBit(DDRAM_Address,7);
	LCD_SendInsturction4BitMode(DDRAM_Address);
}
