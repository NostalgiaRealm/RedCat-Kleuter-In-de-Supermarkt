
/* ==== FUN_00435b3e @ 00435b3e ==== 
 * signature: int __stdcall FUN_00435b3e(undefined4 param_1)
 * body: 00435b3e-00435b9e
 */

int FUN_00435b3e(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
      (0xffff < param_1)) &&
     (param_1._2_2_ <=
      *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                *DAT_0052b1c0))) {
    iVar1 = FUN_00417896(param_1);
  }
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + 0x14;
  }
  return iVar1;
}


