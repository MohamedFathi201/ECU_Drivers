#ifndef EEPROM_REGISTER_H
#define EEPROM_REGISTER_H



#define EEAERH     *((volatile u8*)0x3F)
#define EEARL      *((volatile u8*)0x3E)
#define EEDR       *((volatile u8*)0x3D)
#define EECR       *((volatile u8*)0x3C)
#define EECR_EEWE  1
#define EECR_EEMWE 2
#define EECR_EERE  0






#endif
