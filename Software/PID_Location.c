#include "PID_Location.h"


float PID_Set(PID *P,int Target,int Actual)
{
	float Error=0,Last_Error=0,PID_Value=0,I_Value=0;
	Last_Error=Error;
	Error=Target-Actual;
	I_Value+=Error;
	PID_Value=P->P*Error+P->I*I_Value+P->D*(Error-Last_Error);
	if(PID_Value>2000)
	{
		PID_Value=2000;
	}
	if(PID_Value<-2000)
	{
		PID_Value=-2000;
	}
	return PID_Value;
}

float PID_SetYaw(PID_yaw *yaw,int Target,int Actual)
{
	float Error1=0,Last_Error1=0,PID_Value1=0,I_Value1=0;
	Last_Error1=Error1;
	Error1=Target-Actual;
	I_Value1+=Error1;
	PID_Value1=yaw->P_1*Error1+yaw->I_1*I_Value1+yaw->D_1*(Error1-Last_Error1);
	if(PID_Value1>2000)
	{
		PID_Value1=2000;
	}
	if(PID_Value1<-2000)
	{
		PID_Value1=-2000;
	}
	return PID_Value1;
}