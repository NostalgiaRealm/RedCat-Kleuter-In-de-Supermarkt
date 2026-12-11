
/* ==== FUN_004cf4cc @ 004cf4cc ==== 
 * signature: undefined * __stdcall FUN_004cf4cc(ushort param_1, int param_2)
 * body: 004cf4cc-004cf5b2
 */

undefined * FUN_004cf4cc(ushort param_1,int param_2)

{
  bool bVar1;
  code *pcVar2;
  code *pcVar3;
  
  pcVar3 = (code *)0x0;
  bVar1 = true;
  if ((DAT_00537b20 == 0) && (param_1 < 9)) {
    bVar1 = false;
    pcVar2 = pcVar3;
  }
  else if ((DAT_0052be10 == (int *)0x0) ||
          (pcVar2 = (code *)(**(code **)(*DAT_0052be10 + 0x2c))(DAT_0052be10,param_1,param_2),
          pcVar2 == (code *)0x0)) {
    if (param_1 == 1) {
      pcVar2 = pcVar3;
      if (param_2 == 0) {
        pcVar2 = FUN_004a275a;
      }
    }
    else if (param_1 == 2) {
      pcVar2 = pcVar3;
      if (param_2 == 0) {
        pcVar2 = FUN_004a2838;
      }
    }
    else if (param_1 == 4) {
      pcVar2 = FUN_004a29f6;
      if (param_2 == 0) {
        pcVar2 = FUN_004a2917;
      }
    }
    else if (param_1 == 8) {
      pcVar2 = FUN_004a2b89;
      if (param_2 == 0) {
        pcVar2 = FUN_004a2ad7;
      }
    }
    else if (param_1 == 0x10) {
      pcVar2 = pcVar3;
      if (param_2 == 0) {
        pcVar2 = FUN_004a2c3d;
      }
    }
    else if (param_1 == 0x18) {
      pcVar2 = pcVar3;
      if (param_2 == 0) {
        pcVar2 = FUN_004a2c97;
      }
    }
    else {
      pcVar2 = pcVar3;
      if ((param_1 == 0x20) && (param_2 == 0)) {
        pcVar2 = FUN_004a2cd1;
      }
    }
  }
  if ((pcVar2 == (code *)0x0) && (bVar1)) {
    FUN_004e2d5b();
  }
  return pcVar2;
}


