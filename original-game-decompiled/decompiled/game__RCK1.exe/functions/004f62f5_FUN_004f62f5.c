
/* ==== FUN_004f62f5 @ 004f62f5 ==== 
 * signature: undefined4 __stdcall FUN_004f62f5(undefined4 param_1, char param_2)
 * body: 004f62f5-004f6365
 */

undefined4 FUN_004f62f5(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  
  if ((*(byte *)(DAT_0052f752 + 0x546a) & 1) == 0) {
    if ((param_2 != '\0') &&
       (((short)param_1 == 6 || ((0xe < (short)param_1 && ((short)param_1 < 0x11)))))) {
      FUN_004f5f76(param_1);
    }
    if ((*(int **)(DAT_0052f752 + 0x552e) != (int *)0x0) &&
       ((*(char *)(DAT_0052e5d8 + 0x4f) == '\0' || ((short)param_1 != 2)))) {
      uVar1 = FUN_004f5e4f(*(int **)(DAT_0052f752 + 0x552e),(short)param_1,0);
      if ((char)uVar1 != '\0') {
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
    }
  }
  uVar1 = FUN_004f5891((short)param_1);
  return uVar1;
}


