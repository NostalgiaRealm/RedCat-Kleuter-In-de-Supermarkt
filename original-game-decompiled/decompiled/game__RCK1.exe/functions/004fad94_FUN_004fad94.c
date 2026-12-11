
/* ==== FUN_004fad94 @ 004fad94 ==== 
 * signature: undefined4 __stdcall FUN_004fad94(int param_1)
 * body: 004fad94-004fadcb
 */

undefined4 FUN_004fad94(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int **)(DAT_0052f752 + 0x5f00) != (int *)0x0) {
    iVar1 = **(int **)(DAT_0052f752 + 0x5f00);
    iVar1 = ((int)*(short *)(iVar1 + 0x3c) - (int)*(short *)(iVar1 + 0x22)) +
            (int)*(short *)(iVar1 + 0x20);
  }
  return CONCAT31((int3)((uint)(param_1 + iVar1) >> 8),param_1 + iVar1 < 0x7fbd);
}


