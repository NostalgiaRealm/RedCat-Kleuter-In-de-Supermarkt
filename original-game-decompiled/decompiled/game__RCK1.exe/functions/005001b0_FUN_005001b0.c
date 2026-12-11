
/* ==== FUN_005001b0 @ 005001b0 ==== 
 * signature: undefined __stdcall FUN_005001b0(int param_1)
 * body: 005001b0-0050021d
 */

void FUN_005001b0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x6e) == '\0') {
    iVar1 = FUN_004feee0();
    FUN_004fe0fc(param_1,1,1,*(ushort *)(**(int **)(param_1 + 0x82) + 0x14) & 0x4000);
    iVar2 = FUN_004feee0();
    if (iVar2 == param_1) {
      FUN_004fe1e6(iVar1,param_1,1);
    }
    if (*(char *)(param_1 + 0x6e) == '\0') {
      return;
    }
  }
  iVar1 = FUN_004feee0();
  if ((iVar1 == param_1) && ((*(byte *)(**(int **)(param_1 + 0x82) + 0x15) & 0x80) == 0)) {
    FUN_004637c8(*(HWND *)(**(int **)(param_1 + 0x82) + 0x10));
  }
  return;
}


