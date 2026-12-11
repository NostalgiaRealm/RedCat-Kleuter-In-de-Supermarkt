
/* ==== FUN_004dcd35 @ 004dcd35 ==== 
 * signature: undefined __stdcall FUN_004dcd35(int param_1)
 * body: 004dcd35-004dcd95
 */

void FUN_004dcd35(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_00505ae5();
  iVar1 = FUN_004dc9fd(param_1);
  if (-1 < iVar1) {
    if (*(HWND *)(&DAT_005369b0 + iVar1 * 0xc) != (HWND)0x0) {
      DestroyWindow(*(HWND *)(&DAT_005369b0 + iVar1 * 0xc));
    }
    DAT_005369a0 = DAT_005369a0 + -1;
    if (iVar1 < DAT_005369a0) {
      iVar2 = DAT_005369a0 - iVar1;
      puVar3 = &DAT_005369a8 + iVar1 * 3;
      do {
        iVar2 = iVar2 + -1;
        *puVar3 = puVar3[3];
        puVar3[1] = puVar3[4];
        puVar3[2] = puVar3[5];
        puVar3 = puVar3 + 3;
      } while (iVar2 != 0);
    }
  }
  return;
}


