
/* ==== FUN_004cf248 @ 004cf248 ==== 
 * signature: undefined * __stdcall FUN_004cf248(ushort param_1)
 * body: 004cf248-004cf2dc
 */

undefined * FUN_004cf248(ushort param_1)

{
  bool bVar1;
  code *pcVar2;
  
  bVar1 = true;
  if ((DAT_00537b20 == 0) && (param_1 < 9)) {
    bVar1 = false;
    pcVar2 = (code *)0x0;
  }
  else if ((DAT_0052be10 == (int *)0x0) ||
          (pcVar2 = (code *)(**(code **)(*DAT_0052be10 + 0x24))(DAT_0052be10,DAT_00536840),
          pcVar2 == (code *)0x0)) {
    if (param_1 == 1) {
      pcVar2 = FUN_0049d54e;
    }
    else if (param_1 == 2) {
      pcVar2 = FUN_0049de85;
    }
    else if (param_1 == 4) {
      pcVar2 = FUN_0049ead6;
    }
    else {
      pcVar2 = (code *)0x0;
      if (param_1 == 8) {
        pcVar2 = FUN_0049f569;
      }
    }
  }
  if ((pcVar2 == (code *)0x0) && (bVar1)) {
    FUN_004e2d5b();
  }
  return pcVar2;
}


