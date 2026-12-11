
/* ==== FUN_00461247 @ 00461247 ==== 
 * signature: undefined __stdcall FUN_00461247(undefined4 * param_1, short param_2, int param_3, int param_4)
 * body: 00461247-004612b2
 */

void FUN_00461247(undefined4 *param_1,short param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(short *)(param_2 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + -0x144 +
                  *DAT_0052b1c0);
  if (iVar1 == 0) {
    FUN_0045e329(param_1,0x4c637478,param_3);
  }
  else {
    iVar2 = FUN_0045dd0f(param_1,0x4c637478,param_3);
    if (iVar2 != -1) {
      DAT_0052f748 = FUN_004917bc(DAT_0052f74a,iVar1,(int)param_1,iVar2,param_4);
    }
  }
  return;
}


