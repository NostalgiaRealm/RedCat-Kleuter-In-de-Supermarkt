
/* ==== FUN_0040a497 @ 0040a497 ==== 
 * signature: uint __stdcall FUN_0040a497(short param_1, short param_2)
 * body: 0040a497-0040a502
 */

uint FUN_0040a497(short param_1,short param_2)

{
  int iVar1;
  
  iVar1 = (int)param_2;
  if (iVar1 == 1) {
    iVar1 = CONCAT22((short)(param_1 + 7 >> 0x13),(short)(param_1 + 7 >> 3) + 3);
  }
  else if (iVar1 == 4) {
    iVar1 = CONCAT22((short)(param_1 + 1 >> 0x11),(short)(param_1 + 1 >> 1) + 3);
  }
  else {
    if (iVar1 == 8) {
      param_1 = param_1 + 3;
      goto LAB_0040a4f9;
    }
    if (iVar1 == 0x10) {
      iVar1 = CONCAT22(param_2 >> 0xf,param_1 * 2 + 3);
    }
    else {
      if (iVar1 != 0x18) goto LAB_0040a4f9;
      iVar1 = CONCAT22(param_2 >> 0xf,(param_1 + 1) * 3);
    }
  }
  param_1 = (short)iVar1;
LAB_0040a4f9:
  return CONCAT31((int3)(CONCAT22((short)((uint)iVar1 >> 0x10),param_1) >> 8),(char)param_1) &
         0xfffffffc;
}


