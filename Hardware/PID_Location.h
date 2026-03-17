#ifndef __PID_LOCATION_H
#define __PID_LOCATION_H

#include "ti_msp_dl_config.h"

typedef struct
{
	float P;
	float I;
	float D;
}PID;

typedef struct
{
	float P_1;
	float I_1;
	float D_1;
}PID_yaw;


float PID_Set(PID *P,int Target,int Actual);
float PID_SetYaw(PID_yaw *yaw,int Target,int Actual);

#endif