
/* ==== FUN_004e1f98 @ 004e1f98 ==== 
 * signature: undefined __stdcall FUN_004e1f98(void)
 * body: 004e1f98-004e207f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e1f98(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00467bb6(*(short *)(DAT_0052bfb8 + 0x8a),*(LONG *)(DAT_0052bfb8 + 0x1b8),0);
  FUN_00467a5e(*(short *)(DAT_0052bfb8 + 0x8a),(LPVOID)(DAT_0052bfb8 + 0x8c),0x100);
  iVar1 = DAT_0052bfb8;
  puVar2 = (undefined4 *)(DAT_0052bfb8 + 0x8c);
  *puVar2 = *(undefined4 *)(DAT_0052bfb8 + 0x19c);
  FUN_00410827((undefined1 *)puVar2);
  *(int *)(iVar1 + 0x90) = *(int *)(DAT_0052bfb8 + 0x19c) + DAT_00536d78;
  FUN_00410827((undefined1 *)(iVar1 + 0x90));
  *(int *)(iVar1 + 0x94) = DAT_00536d78;
  FUN_00410827((undefined1 *)(iVar1 + 0x94));
  *(int *)(iVar1 + 0x98) = (int)DAT_00536be0 + (int)DAT_00536d6c + _DAT_00536b10 + 0x1c;
  FUN_00410827((undefined1 *)(iVar1 + 0x98));
  FUN_00467bb6(DAT_00536be8,*(LONG *)(DAT_0052bfb8 + 0x1b8),0);
  FUN_00467b0a(DAT_00536be8,(LPCCH)(DAT_0052bfb8 + 0x8c),0x100);
  return;
}


