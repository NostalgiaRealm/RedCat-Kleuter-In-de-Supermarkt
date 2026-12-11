
/* ==== FUN_0048c769 @ 0048c769 ==== 
 * signature: undefined __stdcall FUN_0048c769(short param_1, short * param_2)
 * body: 0048c769-0048c7b9
 */

void FUN_0048c769(short param_1,short *param_2)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  
  iVar1 = ((int)param_1 - (int)(short)DAT_00535d0a) * 8 + *DAT_00535cfa + DAT_00535d02;
  local_c = *(int *)(iVar1 + -8);
  local_8 = *(undefined4 *)(iVar1 + -4);
  *param_2 = 0;
  FUN_004910aa(&local_c,FUN_00493edc,param_2,0x23);
  return;
}


