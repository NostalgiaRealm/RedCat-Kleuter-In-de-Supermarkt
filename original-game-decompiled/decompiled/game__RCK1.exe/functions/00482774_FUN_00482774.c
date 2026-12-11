
/* ==== FUN_00482774 @ 00482774 ==== 
 * signature: undefined4 __stdcall FUN_00482774(int * param_1, int * param_2)
 * body: 00482774-004827d6
 */

uint FUN_00482774(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  longlong lVar4;
  
  iVar1 = *param_1;
  if (iVar1 == 4) {
    iVar1 = param_1[1];
    *param_2 = iVar1;
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  else if (iVar1 == 9) {
    lVar4 = __ftol();
    *param_2 = (int)lVar4;
    uVar2 = CONCAT31((int3)((ulonglong)lVar4 >> 8),1);
  }
  else if (iVar1 == 2) {
    *param_2 = 0;
    uVar2 = 1;
  }
  else {
    if (iVar1 == 6) {
      uVar3 = (**(code **)(**(int **)param_1[1] + 0x14))((undefined4 *)param_1[1],param_2);
      param_1 = (int *)CONCAT31((int3)((uint)uVar3 >> 8),1);
      if ((char)uVar3 != '\0') {
        return (uint)param_1;
      }
    }
    uVar2 = (uint)param_1 & 0xffffff00;
  }
  return uVar2;
}


