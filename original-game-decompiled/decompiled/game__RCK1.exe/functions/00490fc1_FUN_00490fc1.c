
/* ==== FUN_00490fc1 @ 00490fc1 ==== 
 * signature: undefined __stdcall FUN_00490fc1(int * param_1, undefined * param_2, short * param_3)
 * body: 00490fc1-00491061
 */

void FUN_00490fc1(int *param_1,undefined *param_2,short *param_3)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  undefined1 local_110 [264];
  int local_8;
  
  iVar1 = *param_1;
  if (iVar1 == 1) {
    FUN_004830b6((undefined4 *)param_1[1],local_110);
    (*(code *)param_2)(local_110,param_3);
    return;
  }
  if (iVar1 == 4) {
    local_8 = param_1[1];
LAB_00491047:
    if (*param_3 == 0) {
      *param_3 = (short)((uint)local_8 >> 0x10);
    }
    param_3[1] = (short)local_8;
  }
  else {
    if (iVar1 == 6) {
      cVar2 = (**(code **)(**(int **)param_1[1] + 0x14))((undefined4 *)param_1[1],&local_8);
      if (cVar2 != '\0') goto LAB_00491047;
    }
    else if (iVar1 == 9) {
      lVar3 = __ftol();
      local_8 = (int)lVar3;
      goto LAB_00491047;
    }
    FUN_004825bf(0x24);
    param_3[1] = -1;
  }
  return;
}


