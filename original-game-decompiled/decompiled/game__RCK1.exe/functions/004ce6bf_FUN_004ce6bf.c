
/* ==== FUN_004ce6bf @ 004ce6bf ==== 
 * signature: undefined * __stdcall FUN_004ce6bf(int param_1)
 * body: 004ce6bf-004ce91f
 */

undefined * FUN_004ce6bf(int param_1)

{
  code *pcVar1;
  
  if ((DAT_0052be10 == (int *)0x0) ||
     (pcVar1 = (code *)(**(code **)(*DAT_0052be10 + 0x10))
                                 (DAT_0052be10,DAT_00536850,param_1,DAT_00536878,DAT_00537b78),
     pcVar1 == (code *)0x0)) {
    if (DAT_00536850 == 1) {
      if (param_1 == 0) {
        pcVar1 = FUN_0049d39c;
        if (DAT_00536878 == 0) {
          pcVar1 = FUN_0049d312;
        }
      }
      else {
        pcVar1 = (code *)0x0;
      }
    }
    else if (DAT_00536850 == 2) {
      if (param_1 == 0) {
        pcVar1 = FUN_0049dccd;
        if (DAT_00536878 == 0) {
          pcVar1 = FUN_0049dc41;
        }
      }
      else {
        pcVar1 = (code *)0x0;
      }
    }
    else if (DAT_00536850 == 4) {
      if (param_1 == 0) {
        pcVar1 = FUN_0049e91e;
        if (DAT_00536878 == 0) {
          pcVar1 = FUN_0049e892;
        }
      }
      else {
        pcVar1 = (code *)0x0;
      }
    }
    else if (DAT_00536850 == 8) {
      if (param_1 == 0) {
        pcVar1 = FUN_0049f31b;
        if (DAT_00536878 == 0) {
          pcVar1 = FUN_0049f15e;
        }
      }
      else if (DAT_00536878 == 0) {
        pcVar1 = FUN_0049f25d;
        if (DAT_00537b78 == 0) {
          pcVar1 = FUN_0049f1da;
        }
      }
      else {
        pcVar1 = FUN_0049f41a;
        if (DAT_00537b78 == 0) {
          pcVar1 = FUN_0049f397;
        }
      }
    }
    else if (DAT_00536850 == 0x10) {
      if (param_1 == 0) {
        pcVar1 = FUN_0049fd7f;
        if (DAT_00536878 == 0) {
          pcVar1 = FUN_0049fbb5;
        }
      }
      else if (DAT_00536878 == 0) {
        pcVar1 = FUN_0049fcb5;
        if (DAT_00537b78 == 0) {
          pcVar1 = FUN_0049fc38;
        }
      }
      else {
        pcVar1 = FUN_0049fe7f;
        if (DAT_00537b78 == 0) {
          pcVar1 = FUN_0049fe02;
        }
      }
    }
    else if (DAT_00536850 == 0x18) {
      if (param_1 == 0) {
        pcVar1 = FUN_004a075a;
        if (DAT_00536878 == 0) {
          pcVar1 = FUN_004a0554;
        }
      }
      else if (DAT_00536878 == 0) {
        pcVar1 = FUN_004a0672;
        if (DAT_00537b78 == 0) {
          pcVar1 = FUN_004a05e6;
        }
      }
      else {
        pcVar1 = FUN_004a0878;
        if (DAT_00537b78 == 0) {
          pcVar1 = FUN_004a07ec;
        }
      }
    }
    else if (DAT_00536850 == 0x20) {
      if (param_1 == 0) {
        pcVar1 = FUN_004a105c;
        if (DAT_00536878 == 0) {
          pcVar1 = FUN_004a0f7a;
        }
      }
      else if (DAT_00536878 == 0) {
        pcVar1 = FUN_004a1036;
        if (DAT_00537b78 == 0) {
          pcVar1 = FUN_004a1010;
        }
      }
      else {
        pcVar1 = FUN_004a1118;
        if (DAT_00537b78 == 0) {
          pcVar1 = FUN_004a10f2;
        }
      }
    }
    else {
      FUN_004e2d5b();
      pcVar1 = (code *)0x0;
    }
  }
  return pcVar1;
}


