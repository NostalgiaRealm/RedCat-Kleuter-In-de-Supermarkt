
/* ==== FUN_004ff063 @ 004ff063 ==== 
 * signature: undefined __stdcall FUN_004ff063(undefined * param_1)
 * body: 004ff063-004ff1fb
 */

void FUN_004ff063(undefined *param_1)

{
  HWND hWnd;
  int iVar1;
  undefined *puVar2;
  
  hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  DAT_0052c3f4 = 1;
  DAT_0052c3f8 = hWnd;
  if (param_1[0x6e] != '\0') {
    FUN_004ff94e((int)param_1);
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    FUN_0042bcf7((int)param_1);
  }
  iVar1 = FUN_00500567((int)param_1,0,(HWND)0x0);
  if (iVar1 == 0) {
    *DAT_00538784 = *(int *)(param_1 + 0x90);
  }
  else {
    *(undefined4 *)(iVar1 + 0x90) = *(undefined4 *)(param_1 + 0x90);
  }
  if (DAT_00537458 == param_1) {
    DAT_00537458 = (undefined *)0x0;
  }
  RemovePropA(hWnd,(LPCSTR)(uint)DAT_0052821c);
  if (((byte)((ushort)*(undefined2 *)(param_1 + 6) >> 8) & 0xc0) == 0xc0) {
    FUN_004dd518(param_1);
  }
  else {
    FUN_004dd5df(param_1);
  }
  SetWindowLongA(hWnd,0x1e,0);
  DestroyWindow(hWnd);
  if (DAT_00537970 == 0) {
    puVar2 = (undefined *)FUN_004feee0();
    FUN_004e006e(puVar2);
  }
  if (*(uint **)(param_1 + 0x72) != (uint *)0x0) {
    FUN_004db6a0(*(uint **)(param_1 + 0x72));
    *(undefined4 *)(param_1 + 0x72) = 0;
  }
  if (*(uint **)(param_1 + 0x76) != (uint *)0x0) {
    FUN_004db6a0(*(uint **)(param_1 + 0x76));
    *(undefined4 *)(param_1 + 0x76) = 0;
  }
  if (*(uint **)(param_1 + 0x7a) != (uint *)0x0) {
    FUN_004db6a0(*(uint **)(param_1 + 0x7a));
    *(undefined4 *)(param_1 + 0x7a) = 0;
  }
  if (param_1 == DAT_0052c3d4) {
    DAT_0052c3d4 = (undefined *)0x0;
  }
  if (DAT_0052c3d8 == param_1) {
    DAT_0052c3d8 = (undefined *)0x0;
  }
  if (DAT_0052c3dc == param_1) {
    DAT_0052c3dc = (undefined *)0x0;
  }
  if (DAT_0052c3e0 == param_1) {
    DAT_0052c3e0 = (undefined *)0x0;
  }
  FUN_004587fd((int)param_1);
  FUN_004a8dbe(*(uint **)(param_1 + 0x86));
  FUN_004a8dbe(*(uint **)(param_1 + 0x82));
  DAT_0052c3f4 = 0;
  DAT_0052c3f8 = (HWND)0x0;
  FUN_0043fb02();
  for (iVar1 = *DAT_00538784; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x90)) {
    if (*(char *)(iVar1 + 0x6e) != '\0') {
      FUN_004ff5cc(iVar1);
    }
  }
  return;
}


