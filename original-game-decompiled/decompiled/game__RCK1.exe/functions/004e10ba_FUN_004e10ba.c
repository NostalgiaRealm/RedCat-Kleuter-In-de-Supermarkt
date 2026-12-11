
/* ==== FUN_004e10ba @ 004e10ba ==== 
 * signature: undefined4 __stdcall FUN_004e10ba(int param_1)
 * body: 004e10ba-004e112a
 */

undefined4 FUN_004e10ba(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  FUN_00467bb6(*(short *)(DAT_0052bfb8 + 0x8a),
               *(int *)(DAT_0052bfb8 + 0x1b8) +
               (*(uint *)(param_1 + 4) & 0xffffff) + *(int *)(DAT_0052bfb8 + 0x19c),0);
  iVar1 = FUN_00467a5e(*(short *)(DAT_0052bfb8 + 0x8a),&local_8,4);
  uVar2 = 0;
  if (iVar1 == 4) {
    FUN_00410827((undefined1 *)&local_8);
    uVar2 = local_8;
  }
  return uVar2;
}


