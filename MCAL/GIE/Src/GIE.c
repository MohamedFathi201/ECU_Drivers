/*
 * GIE.c
 *
 *  Created on: Oct 14, 2024
 *      Author: Mo7am
 */
#include "../Header/GIE.h"

void GIE_Enable()
{
	SetBit(GIE_SREG,GIE_I);
}
void GIE_Disable()
{
	ClrBit(GIE_SREG,GIE_I);
}

