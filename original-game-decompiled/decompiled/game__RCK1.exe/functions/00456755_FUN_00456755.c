
/* ==== FUN_00456755 @ 00456755 ==== 
 * signature: undefined4 __stdcall FUN_00456755(int * param_1, undefined4 * param_2)
 * body: 00456755-00456895
 */

undefined4 FUN_00456755(int *param_1,undefined4 *param_2)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_004772f4(param_1);
  sVar1 = (short)uVar2;
  if (sVar1 < 0x66) {
    if (sVar1 == 0x65) {
      uVar2 = 0x11;
      goto LAB_0045688b;
    }
    if (sVar1 == 0x2a) {
      uVar2 = 0x10;
      goto LAB_0045688b;
    }
  }
  else if (sVar1 < 0xdd) {
    if (sVar1 == 0xdc) {
      uVar2 = 0xd;
      goto LAB_0045688b;
    }
    if (sVar1 == 0x9d) {
      uVar2 = 5;
      goto LAB_0045688b;
    }
  }
  else if (sVar1 < 0xea) {
    if (sVar1 == 0xe9) {
      uVar2 = 3;
      goto LAB_0045688b;
    }
    if (sVar1 == 0xde) {
      uVar2 = 0xe;
      goto LAB_0045688b;
    }
  }
  else if (sVar1 < 0x15a) {
    if (sVar1 == 0x159) {
      uVar2 = 6;
      goto LAB_0045688b;
    }
    if (sVar1 == 0xf1) {
      uVar2 = 1;
      goto LAB_0045688b;
    }
  }
  else if (sVar1 < 0x1c8) {
    if (sVar1 == 0x1c7) {
      uVar2 = 7;
      goto LAB_0045688b;
    }
    if (sVar1 == 0x187) {
      uVar2 = 9;
      goto LAB_0045688b;
    }
    if (sVar1 == 0x188) {
      uVar2 = 8;
      goto LAB_0045688b;
    }
  }
  else {
    if (sVar1 == 0x1c9) {
      uVar2 = 10;
      goto LAB_0045688b;
    }
    if (sVar1 != 0x1e5) {
      if (sVar1 == 0x1eb) {
        uVar2 = 2;
        goto LAB_0045688b;
      }
      if (sVar1 == 0x1ec) {
        uVar2 = 4;
        goto LAB_0045688b;
      }
      if (sVar1 == 0x1f0) {
        uVar2 = 0xf;
        goto LAB_0045688b;
      }
      if (sVar1 == 499) {
        uVar2 = 0xb;
        goto LAB_0045688b;
      }
      if (sVar1 == 0x1f5) {
        uVar2 = 0xc;
        goto LAB_0045688b;
      }
    }
  }
  uVar2 = 0;
LAB_0045688b:
  *param_2 = uVar2;
  return 0;
}


