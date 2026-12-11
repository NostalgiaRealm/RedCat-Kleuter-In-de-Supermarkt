
/* ==== FUN_004e1599 @ 004e1599 ==== 
 * signature: undefined4 __stdcall FUN_004e1599(int * param_1, int param_2)
 * body: 004e1599-004e1618
 */

undefined4 FUN_004e1599(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    *DAT_00538714 = 0xff40;
    uVar2 = 0;
  }
  else {
    piVar3 = (int *)(param_2 + 8);
    if (*piVar3 != 0) {
      if (DAT_00536bec == *piVar3) {
        DAT_00536bec = 0;
      }
      iVar1 = *param_1;
      if ((iVar1 == 0x43555253) || (iVar1 == 0x63727372)) {
        FUN_0041064e(0,(uint)(iVar1 == 0x63727372),*(int *)*piVar3,1,0);
      }
      FUN_004a90de(*piVar3);
      FUN_004a8dbe((uint *)*piVar3);
      *piVar3 = 0;
    }
    uVar2 = 1;
  }
  return uVar2;
}


