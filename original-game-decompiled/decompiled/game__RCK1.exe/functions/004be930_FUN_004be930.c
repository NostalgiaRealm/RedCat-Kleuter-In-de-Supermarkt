
/* ==== FUN_004be930 @ 004be930 ==== 
 * signature: undefined4 __stdcall FUN_004be930(int param_1)
 * body: 004be930-004be958
 */

undefined4 FUN_004be930(int param_1)

{
  undefined4 uVar1;
  
  if (((*(char *)(param_1 + 0x5f31) == '\0') || ((*(byte *)(param_1 + 0x5f20) & 0x20) == 0)) ||
     (uVar1 = 1, *(int *)(param_1 + 0x514e) != -8)) {
    uVar1 = 0;
  }
  return uVar1;
}


