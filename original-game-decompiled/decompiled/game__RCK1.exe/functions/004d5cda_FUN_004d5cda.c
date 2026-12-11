
/* ==== FUN_004d5cda @ 004d5cda ==== 
 * signature: undefined __stdcall FUN_004d5cda(short * param_1, int param_2)
 * body: 004d5cda-004d5d13
 */

void FUN_004d5cda(short *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00537970 + 0x3e);
  if (param_2 == iVar1) {
    FUN_004d5a7f(4,param_1);
  }
  else {
    *(int *)(DAT_00537970 + 0x3e) = param_2;
    FUN_004d5a7f(4,param_1);
    *(int *)(DAT_00537970 + 0x3e) = iVar1;
  }
  return;
}


