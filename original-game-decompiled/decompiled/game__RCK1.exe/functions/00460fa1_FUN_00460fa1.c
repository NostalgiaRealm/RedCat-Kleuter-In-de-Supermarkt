
/* ==== FUN_00460fa1 @ 00460fa1 ==== 
 * signature: undefined __stdcall FUN_00460fa1(undefined4 * param_1, short param_2, int param_3)
 * body: 00460fa1-00461014
 */

void FUN_00460fa1(undefined4 *param_1,short param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (uint *)FUN_0046396e(*(undefined4 **)
                                 (*(short *)(param_2 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 +
                                  -0x13e + *DAT_0052b1c0));
  if (puVar1 == (uint *)0x0) {
    DAT_0052f748 = FUN_0045e3d8(param_1,0x466d6170,param_3,(uint *)0x0,'\0');
  }
  else {
    iVar2 = FUN_0045dd0f(param_1,0x466d6170,param_3);
    uVar3 = FUN_004edd57(puVar1,(int)param_1,iVar2);
    DAT_0052f748 = (short)uVar3;
  }
  return;
}


