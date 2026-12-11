
/* ==== FUN_004c3f8e @ 004c3f8e ==== 
 * signature: ushort __stdcall FUN_004c3f8e(ushort param_1)
 * body: 004c3f8e-004c3fe2
 */

ushort FUN_004c3f8e(ushort param_1)

{
  bool bVar1;
  
  if (((DAT_0052b514 == 0) || (DAT_00537b88 != 0)) || ((DAT_00537ad4 != 4 && (DAT_00537ad4 != 8))))
  {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((param_1 == 2) || ((8 < param_1 && (bVar1)))) {
    param_1 = 8;
  }
  else if (param_1 == 0x20) {
    param_1 = 0x18;
  }
  return param_1;
}


