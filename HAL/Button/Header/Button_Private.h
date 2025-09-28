/*
 * Button_Private.h
 *
 *  Created on: Sep 26, 2024
 *      Author: Mo7am
 */

#ifndef HAL_BUTTON_HEADER_BUTTON_PRIVATE_H_
#define HAL_BUTTON_HEADER_BUTTON_PRIVATE_H_

#define InternalPullup		1
#define ExternalPullup		2
#define ExternalPulldown	3

typedef enum
{
	Pressed,
	NotPressed,
}ButtonState;

#endif /* HAL_BUTTON_HEADER_BUTTON_PRIVATE_H_ */
