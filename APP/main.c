/*
 * main.c
 *
 *  Created on: Sep 25, 2024
 *      Author: Mo7am
 */
#include "../LIB/Definition.h"
#include "../LIB/StdType.h"
#include "../LIB/BitMath.h"

#include "../MCAL/DIO/Header/DIO_Interface.h"
#include "../HAL/Button/Header/Button_Interface.h"
#include "../HAL/LCD/Header/LCD_Interface.h"
#include "../MCAL/EXTI/Header/EXTI_Interface.h"
#include "../HAL/DC Motor/Header/DC Motor_Interface.h"
#include "../MCAL/GIE/Header/GIE.h"
#include "../HAL/Buzzer/Header/Buzzer_Interface.h"
#include "../HAL/LED/Header/LED_Interface.h"
#include "../MCAL/8-USART/8-USART/UART_Interface.h"
#include <util/delay.h>
#include <avr/io.h>

void PIRSensor();

void Arming_system();

void Door_open();

int main()
{
	/*buzzer*/
	Buzzer_Init(GroupA,Pin2);
	/*led buzzer*/
	LED_Init(GroupA,Pin3);
	LED_Init(GroupD,Pin7);
	/*light*/
	LED_Init(GroupA,Pin4);
	/*motor*/
	DC_Motor_Init();
	/*LCD*/
	LCD_Init4BitMode();
	/*GIE Enable*/
	GIE_Enable();
	/*ENTI0 Init*/
	EXTI0_Init(AnyLogic);
	EXTI0_CallBackFunction(PIRSensor);
	/*ENT1_Init*/
	EXTI1_Init(AnyLogic);
	EXTI1_CallBackFunction(Door_open);
	/*ENT2_Init*/
	EXTI2_Init(FallingEdge);
	EXTI2_CallBackFunction(Arming_system);
    /*Uart_Init*/
	USART_voidINIT(0);
	/*Button_Init*/
	Button_Init(GroupB,PIN2,InternalPullup);
	Button_Init(GroupD,PIN3,InternalPullup);
	/*PIR VCC init*/
	DIO_SelectDirectionForPin(GroupA,PIN6,Output);
	DIO_SelectOutputValueForPin(GroupA,PIN6,High);

	   /*users and passwords in system*/
		u8 user_1[]="user01";
		u8 user_2[]="user02";
		u8 user_3[]="user03";

		u8 p1[]= "1111";
		u8 p2[]= "2222";
		u8 p3[]= "3333";

		/*flag to check*/
		u8 user_num = 0;
		u8 pass_num = 0;
		u8 user_found = 0;

		/*welcome message and welcome pass*/
		u8 welcome_message[]="Hello Enter User";
		u8 Enter_Pass[]="Enter Password";

		u8 error[]="User Not Found";

		u8 user_Enter[7];
		u8 pas_Enter[5];

		u8 i;
		u8 test ;
		u8 receive;
		u8 error_counter = 0;
		u8 choice = 0;
		u8 pass_choice=0;
		u8 c=0;
		u8 f1=0;
		u8 f2=0;
		u8 f3=0;
		static u8 window=0;
		static u8 door=0;
		while(1)
		{
			USART_voidSendString("Hello \r");
			USART_voidTRANSMIT('\n');
			USART_voidTRANSMIT('\r');
			USART_voidSendString("Enter User name :");
					 for( i=0;i<7;i++)
					  {
						  //to store string from uart in user_enter
						  receive = USART_u8RECIVER();
						  if(receive=='\n' || receive=='\r')
							  break;
						  user_Enter[i]=receive;
					  }
					 user_Enter[i]='\0';
					 if(f1==0 && user_Enter[5]=='1')
					 {
						 USART_voidSendString("Create your password : ");
						 for(int i=0;i<4;i++)
						 {
							 p1[i]=USART_u8RECIVER();
						 }
						 f1=1;
						 USART_voidTRANSMIT('\n');
						 USART_voidTRANSMIT('\r');
						 LCD_SendInsturction4BitMode(0x01);
						 LCD_SendString4BitMode("Password created");
						 LCD_GoToXY4BitMode(0,1);
						 LCD_SendString4BitMode("Successfully");
					 }
					 else if(f2==0 && user_Enter[5]=='2')
					 {
						 USART_voidSendString("Create your password : ");
						 	for(u8 i=0;i<4;i++)
						 	{
						 		p2[i]=USART_u8RECIVER();
						 	}
						 	f2=1;
						 	USART_voidTRANSMIT('\n');
						 	USART_voidTRANSMIT('\r');
						 	LCD_SendInsturction4BitMode(0x01);
						 	LCD_SendString4BitMode("Password created");
						 	LCD_GoToXY4BitMode(0,1);
						 	LCD_SendString4BitMode("Successfully");
					 }
					 else if(f3==0 && user_Enter[5]=='3')
					{
						 USART_voidSendString("Create your password : ");
							for(u8 i=0;i<4;i++)
							{
								p3[i]=USART_u8RECIVER();
							}
							f3=1;
							USART_voidTRANSMIT('\n');
							USART_voidTRANSMIT('\r');
							LCD_SendInsturction4BitMode(0x01);
							LCD_SendString4BitMode("Password created");
							LCD_GoToXY4BitMode(0,1);
							LCD_SendString4BitMode("Successfully");
					}
					 else
					 {
					  USART_voidSendString("Enter_Pass : ");
					  		  for( i = 0 ; i<5 ; i++)
					  		  {
					  			  // to store password in pass enter
					  			  receive = USART_u8RECIVER();
					  			if(receive=='\n' || receive=='\r')
					  				break;
					  			  pas_Enter[i]=receive;
					  		  }
					  		  pas_Enter[i]='\0';
					  		USART_voidTRANSMIT('\n');
					  		 if(strcmp(user_Enter , user_1) == 0)
					  				  {
					  					  user_num = 1;
					  				  }

					  				  else if(strcmp(user_Enter , user_2) == 0)
					  				  {
					  					  user_num = 2;
					  				  }

					  				  else if(strcmp(user_Enter , user_3) == 0)
					  				  {
					  					  user_num = 3;
					  				  }
					  				  else
					  				  {
					  					 user_num = 0 ;
					  				  }
					  		  if(strcmp(pas_Enter , p1) == 0)
					  				  {
					  					  pass_num = 1;
					  				  }

					  				  else if(strcmp(pas_Enter , p2) == 0)
					  				  {
					  					  pass_num = 2;
					  				  }

					  				  else if(strcmp(pas_Enter , p3) == 0)
					  				  {
					  					  pass_num = 3;
					  				  }
					  				  else
					  				  {
					  					pass_num = 0 ;
					  				  }
					  		  if(user_num == 0 ||  pass_num == 0 || user_num != pass_num)
					  				  {
					  			USART_voidSendString("error");
					  			LCD_SendInsturction4BitMode(0x01);
					  			LCD_SendString4BitMode("Error");
					  			DIO_SelectOutputValueForPin(GroupA,Pin2,High);
					  			DIO_SelectOutputValueForPin(GroupA,Pin3,High);
					  			USART_voidTRANSMIT('\r');
					  					  error_counter ++;
					  					  if(error_counter == 3)
					  					  {
					  						USART_voidSendString("There is a  Thief");
					  						LCD_SendInsturction4BitMode(0x01);
					  						LCD_SendString4BitMode("You are a thief");
					  						  DIO_SelectOutputValueForPin(DIO_PORTA , Pin2 , High);
					  						  DIO_SelectOutputValueForPin(DIO_PORTA , Pin3 , High);
					  						  _delay_ms(3000);
					  						  error_counter=0;
					  						DIO_SelectOutputValueForPin(DIO_PORTA , Pin2 , Low);
					  						DIO_SelectOutputValueForPin(DIO_PORTA , Pin3 , Low);
					  						return 0;
					  					  }
					  					  continue;
					  				  }

					  				  else
					  				  {
					  					  error_counter = 0 ;
					  					DIO_SelectOutputValueForPin(DIO_PORTA , Pin2 , Low);
					  					  DIO_SelectOutputValueForPin(DIO_PORTA , Pin3 , Low);
					  					USART_voidSendString("Welcome In your Home \n");
					  					LCD_SendInsturction4BitMode(0x01);
					  					LCD_SendString4BitMode("Welcome ");
					  					USART_voidTRANSMIT('\n');
					  					USART_voidTRANSMIT('\r');
					  					USART_voidTRANSMIT('\n');
					  					  user_found = 1;
					  				  }
					 }

					  				  while(user_found)
					  				  {
					  					DIO_SelectOutputValueForPin(GroupA,Pin2,Low);
					  					DIO_SelectOutputValueForPin(GroupA,Pin3,Low);

					  					USART_voidSendString("This Is Your choices \n");
					  					USART_voidTRANSMIT('\n');
					  					USART_voidTRANSMIT('\r');

					  					USART_voidSendString("D-> To open Fan \n");
					  					USART_voidTRANSMIT('\n');
					  					USART_voidTRANSMIT('\r');

					  					USART_voidSendString("K-> To close Fan \n");
					  					USART_voidTRANSMIT('\n');
					  					USART_voidTRANSMIT('\r');

					  					USART_voidSendString("L-> To Open Led \n");
					  					USART_voidTRANSMIT('\n');
					  					USART_voidTRANSMIT('\r');

					  					USART_voidSendString("F-> To Off Led \n");
					  					USART_voidTRANSMIT('\n');
					  					USART_voidTRANSMIT('\r');

					  					USART_voidSendString("E-> Log Out \n");
					  					USART_voidTRANSMIT('\n');
					  					USART_voidTRANSMIT('\r');


					  					  choice = USART_u8RECIVER();
					  					USART_voidTRANSMIT('\r');


					  					  switch(choice)
					  					  {
					  					  case 'D' :
					  						DC_Motor_ON_CW();
					  						DIO_SelectOutputValueForPin(GroupA,Pin2,High);
					  						LCD_SendInsturction4BitMode(0x01);
					  						LCD_SendString4BitMode("Fan is running");
					  						  break;

					  					  case 'K':
					  						 DC_Motor_OFF();
					  						DIO_SelectOutputValueForPin(GroupA,Pin2,High);
					  						LCD_SendInsturction4BitMode(0x01);
					  						LCD_SendString4BitMode("Fan is off");
					  						break;

					  					  case 'L' :
					  						DIO_SelectOutputValueForPin(GroupA , Pin4 , High);
					  						DIO_SelectOutputValueForPin(GroupA,Pin2,High);
					  						LCD_SendInsturction4BitMode(0x01);
					  						LCD_SendString4BitMode("Light is on");
					  						  break;

					  					  case 'F' :
					  						  DIO_SelectOutputValueForPin(GroupA , Pin4 , Low);
					  						DIO_SelectOutputValueForPin(GroupA,Pin2,High);
					  						LCD_SendInsturction4BitMode(0x01);
					  						LCD_SendString4BitMode("Light is off");
					  						  break;

					  					  case 'E' :
					  						  user_found = 0;
					  						  break;

					  					  default:
					  						USART_voidSendString("Enter right choice");
					  						USART_voidTRANSMIT('\n');
					  						  break;
					  					  }
					  				  }
		}
}
void PIRSensor()
{
	u8 PIR_status=0;
	DIO_ToggleValueForPin(GroupA,Pin3);
	DIO_ToggleValueForPin(GroupA,Pin2);
	DIO_ReadInputValueForPin(GroupA,Pin3,&PIR_status);
	if(PIR_status==High)
	{
	LCD_SendInsturction4BitMode(0x01);
	LCD_GoToXY4BitMode(0,0);
	LCD_SendString4BitMode("There is ");
	LCD_GoToXY4BitMode(0,1);
	LCD_SendString4BitMode("Stranger moving");
	}
	else if(PIR_status==Low)
	{
		LCD_SendInsturction4BitMode(0x01);
		LCD_GoToXY4BitMode(0,0);
		LCD_SendString4BitMode("The area");
		LCD_GoToXY4BitMode(0,1);
		LCD_SendString4BitMode("is safe");
	}
}

void Arming_system()
{
	u8 Arming_status=0;
	DIO_ToggleValueForPin(GroupA,Pin6);
	DIO_SelectOutputValueForPin(GroupA,Pin3,Low);
	_delay_ms(150);
	DIO_ReadInputValueForPin(GroupA,Pin6,&Arming_status);
	if(Arming_status==High)
	{
		LCD_SendInsturction4BitMode(0x01);
		LCD_GoToXY4BitMode(0,0);
		LCD_SendString4BitMode("Armed");
	}
	else if(Arming_status==Low)
	{
		LCD_SendInsturction4BitMode(0x01);
		LCD_GoToXY4BitMode(0,0);
		LCD_SendString4BitMode("Disarmed");
	}
}

void Door_open()
{
	u8 door_status=0;
	DIO_ToggleValueForPin(GroupD,Pin7);
	DIO_ToggleValueForPin(GroupA,Pin2);
	DIO_ReadInputValueForPin(GroupD,Pin7,&door_status);
	if(door_status==High)
	{
		LCD_SendInsturction4BitMode(0x01);
		LCD_GoToXY4BitMode(0,0);
		LCD_SendString4BitMode("Door is open");
	}
	else
	{
		LCD_SendInsturction4BitMode(0x01);
	}
}
