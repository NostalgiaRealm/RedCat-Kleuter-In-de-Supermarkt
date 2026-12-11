
/* ==== FUN_005005bb @ 005005bb ==== 
 * signature: undefined __stdcall FUN_005005bb(int param_1)
 * body: 005005bb-005006cf
 */

void FUN_005005bb(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  HWND pHVar4;
  uint uVar5;
  HWND pHVar6;
  int iVar7;
  int *piVar8;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  pHVar4 = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  uVar3 = GetWindowLongA(pHVar4,-0x10);
  pHVar4 = GetParent(pHVar4);
  iVar7 = 0;
  iVar2 = local_8;
  for (iVar1 = *DAT_00538784; (iVar1 != 0 && (iVar1 != param_1)); iVar1 = *(int *)(iVar1 + 0x90)) {
    uVar5 = GetWindowLongA(*(HWND *)(**(int **)(iVar1 + 0x82) + 0x10),-0x10);
    local_8 = iVar1;
    if (((uVar5 & 0x80000000) == 0) &&
       (pHVar6 = GetParent(*(HWND *)(**(int **)(iVar1 + 0x82) + 0x10)), local_8 = iVar2,
       pHVar6 == DAT_00538554)) {
      local_c = iVar1;
    }
    iVar7 = iVar1;
    iVar2 = local_8;
  }
  if (iVar1 == 0) {
    return;
  }
  if ((uVar3 & 0x40000000) == 0) {
    iVar7 = FUN_00500567(param_1,0,(HWND)0x0);
LAB_0050069f:
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 0x90) = *(undefined4 *)(param_1 + 0x90);
    }
  }
  else if (iVar7 != 0) {
    piVar8 = (int *)(param_1 + 0x90);
    *(int *)(iVar7 + 0x90) = *piVar8;
    if ((pHVar4 == DAT_005387cc) && (local_c != 0)) {
      *piVar8 = *(int *)(local_c + 0x90);
      piVar8 = (int *)(local_c + 0x90);
      goto LAB_005006c5;
    }
    if (iVar2 != 0) {
      *piVar8 = *(int *)(iVar2 + 0x90);
      piVar8 = (int *)(iVar2 + 0x90);
      goto LAB_005006c5;
    }
    goto LAB_0050069f;
  }
  if (*DAT_00538784 == param_1) {
    return;
  }
  *(int *)(param_1 + 0x90) = *DAT_00538784;
  piVar8 = DAT_00538784;
LAB_005006c5:
  *piVar8 = param_1;
  return;
}


