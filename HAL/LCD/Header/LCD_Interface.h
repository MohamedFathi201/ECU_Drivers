/*
 * LCD_Interface.h
 *
 *  Created on: Sep 27, 2024
 *      Author: Mo7am
 */

#include "LCD_Private.h"
#include "LCD_Config.h"
void LCD_Init8BitMode();
void LCD_Init4BitMode();

void LCD_SendInsturction(u8 Command);
void LCD_SendData(u8 Data);
void LCD_SendString(u8 * String);
void LCD_StoreSpecialChar(u8 BlockNo,u8 *Pattern);
void LCD_SendNumber(u16 Data);
void LCD_SendInsturction4BitMode(u8 Command);
void LCD_SendData4BitMode(u8 Data);
void LCD_GoToXY4BitMode(u8 XPOS ,u8 YPOS);
