
/* ==== FUN_0050cbd0 @ 0050cbd0 ==== 
 * signature: uint __fastcall FUN_0050cbd0(uint param_1)
 * body: 0050cbd0-0050cc27
 */

uint __fastcall FUN_0050cbd0(uint param_1)

{
  uint uVar1;
  
  if (param_1 == 0x4000) {
    return 0x4000;
  }
  if (0xfffe < param_1) {
    return 0xffff;
  }
  if (param_1 < 0x1001) {
    return 0x1000;
  }
  uVar1 = 0x4000;
  if (param_1 < 0x4001) {
    do {
      uVar1 = uVar1 >> 1;
    } while (param_1 <= uVar1);
    uVar1 = uVar1 * 2;
  }
  else {
    do {
      uVar1 = uVar1 * 2;
      if ((short)uVar1 == 0) {
        return 0xffff;
      }
    } while (uVar1 < param_1);
    if (0xfffe < uVar1) {
      return 0xffff;
    }
  }
  return uVar1;
}


