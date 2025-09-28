/*
 * SevSeg_program.c
 *
 *  Created on: Sep 26, 2024
 *      Author: Mo7am
 */
#include "../Header/SevSeg_Interface.h"

static u8 SevSegArray[10]={Zero,One,Two,Three,Four,Five,Six,Seven,Eight,Nine};

void SevSeg_Init(u8 GroupName)
{
	DIO_SelectDirectionForGroup(GroupName,0xFF);
}
void SevSeg_DisplayNumber(u8 GroupName,u8 number,u8 type)
{
			switch(type)
			{
				case Anode   : 	DIO_SelectOutputValueForGroup(GroupName,SevSegArray[number]);break;
				case Cathode :  DIO_SelectOutputValueForGroup(GroupName,~(SevSegArray[number]));break;
			}
}

