
/* ==== FUN_004dcfe6 @ 004dcfe6 ==== 
 * signature: undefined __stdcall FUN_004dcfe6(int param_1, byte param_2)
 * body: 004dcfe6-004dd00e
 */

void FUN_004dcfe6(int param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = FUN_004dc9fd(param_1);
  if ((-1 < iVar1) && (*(HWND *)(&DAT_005369b0 + iVar1 * 0xc) != (HWND)0x0)) {
    FUN_0040fd9e(*(HWND *)(&DAT_005369b0 + iVar1 * 0xc),(uint)param_2);
  }
  return;
}


