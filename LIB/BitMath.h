/*
 * BitMath.h
 *
 *  Created on: Sep 24, 2024
 *      Author: Mo7am
 */

#ifndef LIB_BITMATH_H_
#define LIB_BITMATH_H_

#define SetBit(Reg,No)			(Reg |=(1<<No))
#define ClrBit(Reg,No)			((Reg) &= ~(1<<No))
#define TogBit(Reg,No)			(Reg ^= (1<<No))
#define GetBit(Reg,No)  		  (((Reg)>>(No))&(0x01))

#define CONC_BIT(b7,b6,b5,b4,b3,b2,b1,b0) Conc_help(b7,b6,b5,b4,b3,b2,b1,b0)
#define Conc_help(b7,b6,b5,b4,b3,b2,b1,b0) 0b##b7##b6##b5##b4##b3##b2##b1##b0

#endif /* LIB_BITMATH_H_ */
