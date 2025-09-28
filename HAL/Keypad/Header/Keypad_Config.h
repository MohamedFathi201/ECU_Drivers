/*
 * Keypad_Config.h
 *
 *  Created on: 27 Sep 2024
 *      Author: PAVILION
 */

#ifndef HAL_KEYPAD_HEADER_KEYPAD_CONFIG_H_
#define HAL_KEYPAD_HEADER_KEYPAD_CONFIG_H_

#define Row       4
#define Column    4
/********************************/
#define Column0Group    GroupB
#define Column0Pin   	Pin0

#define Column1Group    GroupB
#define Column1Pin		Pin1

#define Column2Group   GroupB
#define Column2Pin 		Pin2

#define Column3Group   GroupB
#define Column3Pin		Pin3
/******************************************/
#define Row0Group    GroupB
#define Row0Pin   	 Pin4

#define Row1Group    GroupB
#define Row1Pin		 Pin5

#define Row2Group    GroupB
#define Row2Pin 	 Pin6

#define Row3Group    GroupB
#define Row3Pin		 Pin7
/********************************************/
#define KeyPadValueInit {{'1','2','3','/'},{'4','5','6','*'},{'7','8','9','-'},{'C','0','=','+'}}
#define ColumnGroupInit {Column0Group,Column1Group,Column2Group,Column3Group}
#define ColumnPinInit   {Column0Pin,Column1Pin,Column2Pin,Column3Pin}
/****************************************************/
#define RowGroupInit {Row0Group,Row1Group,Row2Group,Row3Group}
#define RowPinInit   {Row0Pin,Row1Pin,Row2Pin,Row3Pin}

#endif /* HAL_KEYPAD_HEADER_KEYPAD_CONFIG_H_ */
