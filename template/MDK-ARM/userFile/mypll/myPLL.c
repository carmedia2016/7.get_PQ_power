#include "myPLL.h"

void SOGI_transfrom(SOGI_TypeDef *Pamer, float in)
{
	Pamer->ui0 = in;
	Pamer->ua0 = Pamer->b0*(Pamer->ui0-Pamer->ui2) + Pamer->a1*Pamer->ua1 + Pamer->a2*Pamer->ua2;
	Pamer->ua2 = Pamer->ua1;
	Pamer->ua1 = Pamer->ua0;

	Pamer->ub0 = Pamer->qb0*Pamer->ui0 + Pamer->qb1*Pamer->ui1 + Pamer->qb2*Pamer->ui2 + Pamer->a1*Pamer->ub1 + Pamer->a2*Pamer->ub2;
	Pamer->ub2 = Pamer->ub1;
	Pamer->ub1 = Pamer->ub0;

	Pamer->ui2 = Pamer->ui1;
	Pamer->ui1 = Pamer->ui0;

	/*alpha = Pamer->ua0;
	beta = Pamer->ub0;
	*/
}

void SOGI_Parameter_Init(SOGI_TypeDef *Pamer, float k, float Ts, float w)
{
	
	Pamer->x = 2*k*w*Ts;
	Pamer->y = w*w*Ts*Ts;
	Pamer->b0 = Pamer->x/(Pamer->x+Pamer->y+4);
	Pamer->b2 = -Pamer->b0;
	Pamer->a1 = (8-2*Pamer->y)/(Pamer->x+Pamer->y+4);
	Pamer->a2 = (Pamer->x-Pamer->y-4)/(Pamer->x+Pamer->y+4);
	Pamer->qb0 = k*Pamer->y/(Pamer->x+Pamer->y+4);
	Pamer->qb1 = 2*Pamer->qb0;
	Pamer->qb2 = Pamer->qb0;
}


//void park_f32(SOGI_TypeDef *Pamer,float sinVal,float cosVal)
//{
//	//park±ä»»
//	Pamer->D_out = Pamer->ua0 * sinVal - Pamer->ub0 * cosVal;
//	Pamer->Q_out = Pamer->ua0 * cosVal + Pamer->ub0 * sinVal;  
//}

float MyFmod(float _X, float _Y)
{
    return _X - (int32_t)(_X / _Y) * _Y;
}
void Low_pass_filter(LP_filter_TypeDef *Pamer ,float in)  //µÍÍ¨ÂË²¨Æ÷
{
	Pamer->ui1 = Pamer->ui0;
	Pamer->ui0 = in;
	Pamer->uo0 = Pamer->ui0*Pamer->a + Pamer->ui1 * Pamer->b + Pamer->uo1 * Pamer->c;
	Pamer->uo1 = Pamer->uo0;
}
void Low_pass_filter_init(LP_filter_TypeDef *Pamer,float A,float B,float C)  //µÍÍ¨ÂË²¨Æ÷
{
	Pamer->a = A;
	Pamer->b = B;
	Pamer->c = C;
	
}


float f32_pi_carculate(f32_pi_TypeDef *PR_Pamer,float error)
{
	//pi¼ÆËãº¯Êı
	PR_Pamer->inte +=error;
	return PR_Pamer->Kp*error + PR_Pamer->Ki*PR_Pamer->inte;
}





