
/* ==== FUN_004b9890 @ 004b9890 ==== 
 * signature: ushort __stdcall FUN_004b9890(int param_1, short param_2)
 * body: 004b9890-004b98ee
 */

ushort FUN_004b9890(int param_1,short param_2)

{
  ushort uVar1;
  
  if ((param_1._2_2_ < -99) || (-1 < param_1)) {
    if ((param_1._2_2_ == -100) || (param_1._2_2_ == -0x65)) {
      if (param_2 < 8) {
        uVar1 = -(ushort)(param_2 == 4) & 0x8d;
      }
      else {
        uVar1 = 0xb6 - (param_1._2_2_ == -100);
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = param_2 * 10 - param_1._2_2_;
  }
  return uVar1;
}


