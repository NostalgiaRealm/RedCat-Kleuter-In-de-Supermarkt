
/* ==== FUN_00440a4a @ 00440a4a ==== 
 * signature: undefined __stdcall FUN_00440a4a(short * param_1, short * param_2, short * param_3, short * param_4)
 * body: 00440a4a-00440aa6
 */

void FUN_00440a4a(short *param_1,short *param_2,short *param_3,short *param_4)

{
  int iVar1;
  
  iVar1 = MulDiv((int)*param_1,(int)param_4[3] - (int)param_4[1],(int)param_3[3] - (int)param_3[1]);
  *param_1 = (short)iVar1;
  iVar1 = MulDiv((int)*param_2,(int)param_4[2] - (int)*param_4,(int)param_3[2] - (int)*param_3);
  *param_2 = (short)iVar1;
  return;
}


