#include <util/delay.h>
#include "../../../Lib/Definition.h"
#include "../../../Lib/BitMath.h"
#include "../../../Lib/StdType.h"

#include "../../../MCAL/DIO/Header/DIO_Interface.h"

#include "../Header/EEPROM_config.h"
#include "../Header/EEPROM_interface.h"
#include "../Header/EEPROM_private.h"
#include "../Header/EEPROM_register.h"



void EEPROM_DATA_WRITE(u16 Address , u8 Data)
{
	while(GetBit(EECR,EECR_EEWE));

    EEAERH = (u8)((Address >> 8)&0x03);
    EEARL = (u8)(Address & 0xff);
    EEDR = Data;
    SetBit(EECR,EECR_EEMWE);
	SetBit(EECR,EECR_EEWE);
}
void EEPROM_DATA_READ(u16 Address,u8 *Data)
{
	while(GetBit(EECR,EECR_EEWE));
	 EEAERH = (u8)((Address >> 8)&0x03);
	 EEARL = (u8)(Address & 0xff);
	 SetBit(EECR,EECR_EERE);
	 *Data = EEDR;
}

