
/* ==== FUN_004df705 @ 004df705 ==== 
 * signature: undefined2 __stdcall FUN_004df705(undefined4 param_1, short * param_2)
 * body: 004df705-004df730
 */

ushort FUN_004df705(undefined4 param_1,short *param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)param_1;
  if (((((short)(ushort)param_1 < *param_2) || (param_2[2] <= (short)(ushort)param_1)) ||
      (uVar1 = param_1._2_2_, (short)param_1._2_2_ < param_2[1])) ||
     (uVar1 = CONCAT11((char)((uint)param_1 >> 0x18),1), param_2[3] <= (short)param_1._2_2_)) {
    uVar1 = uVar1 & 0xff00;
  }
  return uVar1;
}


