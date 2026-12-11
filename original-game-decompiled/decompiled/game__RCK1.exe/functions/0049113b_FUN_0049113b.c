
/* ==== FUN_0049113b @ 0049113b ==== 
 * signature: uint __stdcall FUN_0049113b(uint param_1)
 * body: 0049113b-00491202
 */

uint FUN_0049113b(uint param_1)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar1 = param_1;
  if ((int)param_1 < -0x7ffbf82a) {
    if (param_1 == 0x800407d5) {
      return 0x80040037;
    }
    if (param_1 == 0x80040002) {
      return 0x80040002;
    }
  }
  else if ((int)param_1 < 1) {
    if (param_1 == 0) {
      return 0;
    }
    uVar1 = param_1 + 0x7ffbf82a;
    uVar2 = (undefined2)(uVar1 >> 0x10);
    switch(uVar1) {
    case 0:
      return CONCAT22(uVar2,0x39);
    case 1:
      return CONCAT22(uVar2,3);
    case 2:
      return CONCAT22(uVar2,0x3d);
    case 3:
      return CONCAT22(uVar2,7);
    case 4:
      return CONCAT22(uVar2,0xb);
    case 5:
      return CONCAT22(uVar2,9);
    case 6:
      return CONCAT22(uVar2,10);
    case 7:
      return CONCAT22(uVar2,0xf);
    case 8:
      return CONCAT22(uVar2,0xe);
    case 9:
      return CONCAT22(uVar2,0x1c);
    case 10:
      return CONCAT22(uVar2,0x14);
    case 0xb:
      return CONCAT22(uVar2,0x15);
    case 0xc:
      return CONCAT22(uVar2,0x16);
    case 0xd:
      return CONCAT22(uVar2,0x17);
    case 0xe:
      return CONCAT22(uVar2,0x18);
    case 0xf:
      return CONCAT22(uVar2,0x19);
    }
  }
  else if (param_1 == 0x10) {
    return 0x23;
  }
  uVar2 = (undefined2)(uVar1 >> 0x10);
  uVar1 = CONCAT22(uVar2,(short)param_1);
  if ((0x67 < (short)param_1) || ((short)param_1 < 1)) {
    uVar1 = CONCAT22(uVar2,0x61);
  }
  return uVar1;
}


