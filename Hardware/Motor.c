#include "Motor.h"

void Motor_SetSpeed(int SpeedLeft,int SpeedRight)
{
	if(SpeedLeft>=0)
	{
		DL_GPIO_setPins(GPIOB,DL_GPIO_PIN_24);
		DL_GPIO_clearPins(GPIOB,DL_GPIO_PIN_25);
		DL_TimerA_setCaptureCompareValue(PWM_Motor_INST,SpeedLeft,GPIO_PWM_Motor_C1_IDX);
	}
	if(SpeedLeft<0)
	{
		DL_GPIO_setPins(GPIOB,DL_GPIO_PIN_25);
		DL_GPIO_clearPins(GPIOB,DL_GPIO_PIN_24);
		DL_TimerA_setCaptureCompareValue(PWM_Motor_INST,-SpeedLeft,GPIO_PWM_Motor_C1_IDX);
	}
	
		if(SpeedRight>=0)
	{
		DL_GPIO_setPins(GPIOA,DL_GPIO_PIN_24);
		DL_GPIO_clearPins(GPIOA,DL_GPIO_PIN_25);
		DL_TimerA_setCaptureCompareValue(PWM_Motor_INST,SpeedRight,GPIO_PWM_Motor_C0_IDX);
	}
	if(SpeedRight<0)
	{
		DL_GPIO_setPins(GPIOA,DL_GPIO_PIN_25);
		DL_GPIO_clearPins(GPIOA,DL_GPIO_PIN_24);
		DL_TimerA_setCaptureCompareValue(PWM_Motor_INST,-SpeedRight,GPIO_PWM_Motor_C0_IDX);
	}
}