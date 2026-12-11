
/* ==== FUN_004cf5b3 @ 004cf5b3 ==== 
 * signature: undefined * __stdcall FUN_004cf5b3(short param_1, int param_2, int param_3)
 * body: 004cf5b3-004cf767
 */

undefined * FUN_004cf5b3(short param_1,int param_2,int param_3)

{
  code *pcVar1;
  
  if ((DAT_0052be10 == (int *)0x0) ||
     (pcVar1 = (code *)(**(code **)(*DAT_0052be10 + 0x30))(DAT_0052be10,param_1,param_2,param_3),
     pcVar1 == (code *)0x0)) {
    if (param_1 == 1) {
      if (param_3 == 0) {
        pcVar1 = FUN_004a1744;
        if (param_2 == 0) {
          pcVar1 = FUN_004a16d1;
        }
      }
      else {
        pcVar1 = FUN_004a23a9;
        if (param_2 == 0) {
          pcVar1 = FUN_004a2316;
        }
      }
    }
    else if (param_1 == 2) {
      if (param_3 == 0) {
        pcVar1 = FUN_004a1951;
        if (param_2 == 0) {
          pcVar1 = FUN_004a18da;
        }
      }
      else {
        pcVar1 = FUN_004a2466;
        if (param_2 == 0) {
          pcVar1 = FUN_004a23cf;
        }
      }
    }
    else if (param_1 == 4) {
      if (param_3 == 0) {
        pcVar1 = FUN_004a1b68;
        if (param_2 == 0) {
          pcVar1 = FUN_004a1af0;
        }
      }
      else {
        pcVar1 = FUN_004a2524;
        if (param_2 == 0) {
          pcVar1 = FUN_004a248c;
        }
      }
    }
    else if (param_1 == 8) {
      if (param_3 == 0) {
        pcVar1 = FUN_004a1d52;
        if (param_2 == 0) {
          pcVar1 = FUN_004a1d09;
        }
      }
      else {
        pcVar1 = FUN_004a25b6;
        if (param_2 == 0) {
          pcVar1 = FUN_004a254a;
        }
      }
    }
    else if (param_1 == 0x10) {
      if (param_3 == 0) {
        pcVar1 = FUN_004a1ee3;
        if (param_2 == 0) {
          pcVar1 = FUN_004a1e8b;
        }
      }
      else {
        pcVar1 = FUN_004a2648;
        if (param_2 == 0) {
          pcVar1 = FUN_004a25dc;
        }
      }
    }
    else if (param_1 == 0x18) {
      if (param_3 == 0) {
        pcVar1 = FUN_004a20b3;
        if (param_2 == 0) {
          pcVar1 = FUN_004a2075;
        }
      }
      else {
        pcVar1 = FUN_004a26c0;
        if (param_2 == 0) {
          pcVar1 = FUN_004a266e;
        }
      }
    }
    else if (param_1 == 0x20) {
      if (param_3 == 0) {
        pcVar1 = FUN_004a21fd;
        if (param_2 == 0) {
          pcVar1 = FUN_004a21c3;
        }
      }
      else {
        pcVar1 = FUN_004a2734;
        if (param_2 == 0) {
          pcVar1 = FUN_004a26e6;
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


