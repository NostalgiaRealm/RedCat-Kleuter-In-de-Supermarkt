
/* ==== FUN_004df13e @ 004df13e ==== 
 * signature: undefined __stdcall FUN_004df13e(void)
 * body: 004df13e-004df1d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004df13e(void)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_0052bef4 == (byte *)0x0) {
    DAT_0052bef8 = 0;
  }
  else {
    DAT_0052bef8 = *(undefined4 *)(DAT_0052bef4 + 10);
  }
  if (*(short *)(DAT_00537970 + 6) < 0) {
    piVar1 = *(int **)(DAT_00537970 + 2);
    if ((piVar1 != (int *)0x0) && (iVar2 = *piVar1, *(short *)(iVar2 + 0xe) == -0x4000)) {
      if (((*(byte *)(iVar2 + 0x32) & 0x20) == 0) || (*(int *)(iVar2 + 0x34) == 0)) {
        _DAT_0052bedc = 0;
      }
      else {
        _DAT_0052bedc = 1;
      }
      if (_DAT_0052bedc == 0) {
        return;
      }
      FUN_004c8c08(**(int **)(DAT_00537970 + 2));
      goto LAB_004df1c0;
    }
  }
  _DAT_0052bedc = 0;
LAB_004df1c0:
  if (_DAT_0052bedc != 0) {
    *DAT_0052bef4 = *DAT_0052bef4 | 0x80;
  }
  return;
}


