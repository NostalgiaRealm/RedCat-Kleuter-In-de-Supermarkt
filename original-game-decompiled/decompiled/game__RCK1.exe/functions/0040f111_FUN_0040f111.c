
/* ==== FUN_0040f111 @ 0040f111 ==== 
 * signature: undefined __stdcall FUN_0040f111(int * param_1, int param_2, short * param_3, short * param_4)
 * body: 0040f111-0040f33e
 */

void FUN_0040f111(int *param_1,int param_2,short *param_3,short *param_4)

{
  int iVar1;
  undefined4 uVar2;
  BOOL BVar3;
  uint uVar4;
  HWND pHVar5;
  RECT local_68;
  RECT local_58;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  RECT local_24;
  RECT local_14;
  
  local_14.left = (LONG)param_3[1];
  local_14.right = (LONG)param_3[3];
  local_14.top = (LONG)*param_3;
  local_14.bottom = (LONG)param_3[2];
  local_24.left = (LONG)param_4[1];
  local_24.right = (LONG)param_4[3];
  local_24.top = (LONG)*param_4;
  local_24.bottom = (LONG)param_4[2];
  iVar1 = *param_1;
  if ((*(int *)(**(int **)(param_2 + 0x82) + 0x10) == *(int *)(iVar1 + 0x36)) &&
     (*(int *)(iVar1 + 0x3a) != 0)) {
    local_68.left = (LONG)*(short *)(iVar1 + 0x28);
    local_68.right = (LONG)*(short *)(iVar1 + 0x2c);
    local_68.top = (LONG)*(short *)(iVar1 + 0x26);
    local_68.bottom = (LONG)*(short *)(iVar1 + 0x2a);
    local_58.left = (LONG)*(short *)(iVar1 + 0x30);
    local_58.right = (LONG)*(short *)(iVar1 + 0x34);
    local_58.top = (LONG)*(short *)(iVar1 + 0x2e);
    local_58.bottom = (LONG)*(short *)(iVar1 + 0x32);
    BVar3 = EqualRect(&local_68,&local_14);
    if ((BVar3 != 0) && (BVar3 = EqualRect(&local_58,&local_24), BVar3 != 0)) {
      return;
    }
    MoveWindow(*(HWND *)(*param_1 + 0x3a),local_24.left,local_24.top,local_24.right - local_24.left,
               local_24.bottom - local_24.top,0);
    local_48 = 0;
    local_40 = 0;
    local_3c = 0;
    local_44 = *(undefined4 *)(*param_1 + 0x3a);
    uVar4 = FUN_0040fbef(*(short *)(*param_1 + 0x3e),0x841,0x10002,(DWORD_PTR)&local_48);
    if (uVar4 != 0) {
      DestroyWindow(*(HWND *)(*param_1 + 0x3a));
      *(undefined4 *)(*param_1 + 0x3a) = 0;
      return;
    }
    local_38 = 0;
    local_34 = local_14.left - local_24.left;
    local_2c = local_14.right - local_14.left;
    local_30 = local_14.top - local_24.top;
    local_28 = local_14.bottom - local_14.top;
    FUN_0040fbef(*(short *)(*param_1 + 0x3e),0x842,0x50002,(DWORD_PTR)&local_38);
  }
  else {
    FUN_0040eedf(param_1);
    *(undefined4 *)(*param_1 + 0x36) = *(undefined4 *)(**(int **)(param_2 + 0x82) + 0x10);
    iVar1 = *param_1;
    pHVar5 = FUN_0040f01a(*(short *)(iVar1 + 0x3e),*(HWND *)(iVar1 + 0x36),&local_24.left);
    *(HWND *)(iVar1 + 0x3a) = pHVar5;
    if (*(int *)(*param_1 + 0x3a) != 0) {
      local_38 = 0;
      local_34 = local_14.left - local_24.left;
      local_2c = local_14.right - local_14.left;
      local_30 = local_14.top - local_24.top;
      local_28 = local_14.bottom - local_14.top;
      uVar4 = FUN_0040fbef(*(short *)(*param_1 + 0x3e),0x842,0x50002,(DWORD_PTR)&local_38);
      if (uVar4 == 0) {
        SetWindowWord(*(HWND *)(*param_1 + 0x3a),2,*(WORD *)(*param_1 + 0x3e));
      }
    }
  }
  iVar1 = *param_1;
  uVar2 = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)(iVar1 + 0x26) = *(undefined4 *)param_3;
  *(undefined4 *)(iVar1 + 0x2a) = uVar2;
  uVar2 = *(undefined4 *)(param_4 + 2);
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x2e) = *(undefined4 *)param_4;
  *(undefined4 *)(iVar1 + 0x32) = uVar2;
  return;
}


