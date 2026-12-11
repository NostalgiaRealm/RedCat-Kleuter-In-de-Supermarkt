
/* ==== FUN_004d81ce @ 004d81ce ==== 
 * signature: undefined __stdcall FUN_004d81ce(short * param_1)
 * body: 004d81ce-004d8233
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d81ce(short *param_1)

{
  void *pvVar1;
  int iVar2;
  
  if ((_DAT_0052bedc != 0) &&
     (((*(short *)(DAT_00537970 + 0x38) == 0 || (*(short *)(DAT_00537970 + 0x38) == 8)) &&
      (-1 < *(short *)(DAT_00537970 + 0x42))))) {
    if (*(short *)(DAT_00537970 + 6) < 0) {
      pvVar1 = (void *)(**(int **)(DAT_00537970 + 0x3a) + 0x14);
    }
    else {
      pvVar1 = (void *)(DAT_00537970 + 0x3a);
    }
    iVar2 = FUN_004c8a5d(param_1,pvVar1);
    if (iVar2 != 0) goto LAB_004d8229;
  }
  FUN_004d7f9d(1,param_1);
LAB_004d8229:
  *DAT_00538548 = *DAT_00538548 | 0x80;
  return;
}


