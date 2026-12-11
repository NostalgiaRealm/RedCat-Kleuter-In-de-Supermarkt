
/* ==== FUN_004ff706 @ 004ff706 ==== 
 * signature: undefined __stdcall FUN_004ff706(int param_1)
 * body: 004ff706-004ff75c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ff706(int param_1)

{
  int iVar1;
  
  FUN_004d86f7(DAT_0052c378,*(int **)(param_1 + 0x18));
  DAT_0052c374 = 0;
  iVar1 = (&DAT_00537870)[*(short *)(param_1 + 0x5a)];
  FUN_004dc5f5(iVar1,DAT_0052c378);
  FUN_004d83f4(*(HDC *)(iVar1 + 10),DAT_0052c378);
  FUN_004e006e(DAT_0053785c);
  _DAT_0052c408 = 0;
  return;
}


