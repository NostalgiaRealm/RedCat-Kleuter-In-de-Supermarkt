
/* ==== FUN_004d7983 @ 004d7983 ==== 
 * signature: undefined __stdcall FUN_004d7983(int * param_1, int param_2)
 * body: 004d7983-004d79bb
 */

void FUN_004d7983(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00537970 + 0x3e);
  if (param_2 == iVar1) {
    FUN_004d7800(4,param_1);
  }
  else {
    *(int *)(DAT_00537970 + 0x3e) = param_2;
    FUN_004d7800(4,param_1);
    *(int *)(DAT_00537970 + 0x3e) = iVar1;
  }
  return;
}


