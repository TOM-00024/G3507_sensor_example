#include "XunJi.h"
#include "SPI_LCD1.h"

int XunJi_Init()
{
	
//  char XunJi_Value=0;
//	if(DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_0)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_1)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_2)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_3)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_4)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_5)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_6)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_7)==0)
//	{
//		return 0;
//	}
	
		if(DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_0)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_1)==0)
	{
		return 6;//
	}
		else if(DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_6)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_7)==0)
	{
		return -6;//
	}
	
		if(DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_0)==0)
	{
		return 7;//
	}
	else if(DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_7)==0)
	{
		return -7;//
	}
	
	 if(DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_0)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_1)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_2)==0)
	{
		return 2;//
	}
	else if(DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_5)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_6)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_7)==0)
	{
		return -2;
	}
	
	 if(DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_1)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_2)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_3)==0)
	{
		return 1;
	}
	else if(DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_4)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_5)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_6)==0)
	{
		return -1;
	}
	
	
	 if(DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_1)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_2)==0)
	{
		return 2;//
	}
	else if(DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_5)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_6)==0)
	{
		return -2;//
	}
	
	 if(DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_2)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_3)==0)
	{
		return 1;//
	}
	else if(DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_4)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_5)==0)
	{
		return -1;//
	}
	

	
		 if(DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_3)==0 && DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_4)==0)
	{
		return 0;
	}
	
	 else if(DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_3)==0 || DL_GPIO_readPins(GPIOB,DL_GPIO_PIN_4)==0)
	{
		return 0;
	}
	
	return 0;
}
