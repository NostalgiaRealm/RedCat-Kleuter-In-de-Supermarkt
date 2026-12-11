
/* ==== FUN_004e059b @ 004e059b ==== 
 * signature: uint __stdcall FUN_004e059b(uint param_1)
 * body: 004e059b-004e06f0
 */

uint FUN_004e059b(uint param_1)

{
  uint uVar1;
  undefined2 uVar2;
  
  if ((int)param_1 < -0x7ffbffaf) {
    if (param_1 == 0x80040050) {
      return 0x8004ffda;
    }
    uVar1 = param_1 + 0x7ffbffff;
    uVar2 = (undefined2)(uVar1 >> 0x10);
    switch(uVar1) {
    case 0:
      uVar1 = CONCAT22(uVar2,0xffce);
      break;
    case 1:
      uVar1 = CONCAT22(uVar2,0xff94);
      break;
    case 2:
      uVar1 = CONCAT22(uVar2,0x1f8);
      break;
    case 3:
      uVar1 = CONCAT22(uVar2,0x1f9);
      break;
    case 4:
      uVar1 = CONCAT22(uVar2,0x1fa);
      break;
    case 5:
      uVar1 = CONCAT22(uVar2,0xffd5);
      break;
    case 6:
      uVar1 = CONCAT22(uVar2,0x1fb);
      break;
    case 7:
      uVar1 = CONCAT22(uVar2,0x1fc);
      break;
    case 8:
      uVar1 = CONCAT22(uVar2,0x1fd);
      break;
    case 9:
      uVar1 = CONCAT22(uVar2,0x1fe);
      break;
    default:
      goto switchD_004e05ba_default;
    }
  }
  else {
    uVar1 = param_1;
    if ((int)param_1 < -0x7ffbfc7b) {
      if (param_1 == 0x80040384) {
        return 0x8004ffd3;
      }
      if (param_1 == 0x80040051) {
        return 0x8004ffcf;
      }
      if (param_1 == 0x80040053) {
        return 0x8004ffdc;
      }
      if (param_1 == 0x80040054) {
        return 0x8004ffd9;
      }
      if (param_1 == 0x80040055) {
        return 0x8004ffca;
      }
      if (param_1 == 0x80040056) {
        return 0x8004ffdc;
      }
    }
    else {
      if (param_1 == 0x80040386) {
        return 0x8004ffd0;
      }
      if (param_1 == 0x80040387) {
        return 0x8004ffde;
      }
      if (param_1 == 0x80040388) {
        return 0x8004ffd1;
      }
      if (param_1 == 0x80040389) {
        return 0x8004ffdb;
      }
      if (param_1 == 0x800412e0) {
        return 0x800401f6;
      }
      if (param_1 == 0x800412e1) {
        return 0x800401f7;
      }
      if (param_1 == 0) {
        return 0;
      }
    }
switchD_004e05ba_default:
    uVar1 = CONCAT22((short)(uVar1 >> 0x10),(undefined2)param_1);
  }
  return uVar1;
}


