
/* ==== FUN_00500756 @ 00500756 ==== 
 * signature: undefined __stdcall FUN_00500756(HWND param_1)
 * body: 00500756-0050082c
 */

void FUN_00500756(HWND param_1)

{
  bool bVar1;
  ushort uVar2;
  undefined3 extraout_var;
  BOOL BVar3;
  tagRECT local_28;
  undefined1 local_18 [12];
  undefined2 local_c;
  int local_8;
  
  bVar1 = FUN_0043fbce(param_1,&local_8,(undefined2 *)0x0);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    return;
  }
  BVar3 = IsWindowVisible(param_1);
  uVar2 = (ushort)(BVar3 != 0);
  if ((BVar3 == 0) && (BVar3 = IsIconic(DAT_00538554), BVar3 != 0)) {
    uVar2 = (ushort)*(byte *)(local_8 + 0x6e);
  }
  FUN_004dba15(local_8,uVar2);
  if (*(char *)(local_8 + 0x6e) == '\0') {
    if (*(int **)(local_8 + 0x18) == (int *)0x0) {
      return;
    }
    uVar2 = FUN_004dd817((ushort *)(**(int **)(local_8 + 0x18) + 2));
    if ((char)uVar2 != '\0') {
      return;
    }
  }
  GetWindowRect(param_1,&local_28);
  FUN_004d8ba8(*(int **)(local_8 + 0x72),(undefined2)local_28.left,(undefined2)local_28.top,
               (undefined2)local_28.right,(undefined2)local_28.bottom);
  GetClientRect(param_1,(LPRECT)local_18);
  ClientToScreen(param_1,(LPPOINT)local_18);
  ClientToScreen(param_1,(LPPOINT)(local_18 + 8));
  FUN_004d8ba8(*(int **)(local_8 + 0x76),local_18._0_2_,local_18._4_2_,local_18._8_2_,local_c);
  FUN_004fef6f(local_8);
  return;
}


