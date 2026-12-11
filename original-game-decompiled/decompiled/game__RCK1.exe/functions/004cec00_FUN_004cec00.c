
/* ==== FUN_004cec00 @ 004cec00 ==== 
 * signature: undefined * __stdcall FUN_004cec00(short param_1)
 * body: 004cec00-004cefd1
 */

undefined * FUN_004cec00(short param_1)

{
  undefined *puVar1;
  
  if ((DAT_0052be10 != (int *)0x0) &&
     (puVar1 = (undefined *)
               (**(code **)(*DAT_0052be10 + 0x18))(DAT_0052be10,(int)param_1,DAT_00536850),
     puVar1 != (undefined *)0x0)) {
    return puVar1;
  }
  switch(param_1) {
  case 0:
  case 8:
    if (DAT_00536850 == 1) {
      return FUN_0049cec9;
    }
    if (DAT_00536850 == 2) {
      return FUN_0049d730;
    }
    if (DAT_00536850 == 4) {
      return FUN_0049e068;
    }
    if (DAT_00536850 == 8) {
      return FUN_0049eccb;
    }
    if (DAT_00536850 == 0x10) {
      return FUN_0049f710;
    }
    if (DAT_00536850 == 0x18) {
      return FUN_0049fffe;
    }
    if (DAT_00536850 == 0x20) {
      return FUN_004a0a44;
    }
    break;
  case 1:
  case 9:
    if (DAT_00536850 == 1) {
      return FUN_0049cf42;
    }
    if (DAT_00536850 == 2) {
      return FUN_0049d7ab;
    }
    if (DAT_00536850 == 4) {
      return FUN_0049e0e3;
    }
    if (DAT_00536850 == 8) {
      return FUN_0049ed17;
    }
    if (DAT_00536850 == 0x10) {
      return FUN_0049f759;
    }
    if (DAT_00536850 == 0x18) {
      return FUN_004a004d;
    }
    if (DAT_00536850 == 0x20) {
      return FUN_004a0a8e;
    }
    break;
  case 2:
  case 10:
    if (DAT_00536850 == 1) {
      return FUN_0049cfc4;
    }
    if (DAT_00536850 == 2) {
      return FUN_0049d82f;
    }
    if (DAT_00536850 == 4) {
      return FUN_0049e167;
    }
    if (DAT_00536850 == 8) {
      return FUN_0049ed69;
    }
    if (DAT_00536850 == 0x10) {
      return FUN_0049f7a9;
    }
    if (DAT_00536850 == 0x18) {
      return FUN_004a00a3;
    }
    if (DAT_00536850 == 0x20) {
      return FUN_004a0adf;
    }
    break;
  case 3:
  case 0xb:
    if (DAT_00536850 == 1) {
      return FUN_0049d042;
    }
    if (DAT_00536850 == 2) {
      return FUN_0049d8af;
    }
    if (DAT_00536850 == 4) {
      return FUN_0049e1e7;
    }
    if (DAT_00536850 == 8) {
      return FUN_0049edb7;
    }
    if (DAT_00536850 == 0x10) {
      return FUN_0049f7fd;
    }
    if (DAT_00536850 == 0x18) {
      return FUN_004a00fd;
    }
    if (DAT_00536850 == 0x20) {
      return FUN_004a0b34;
    }
    break;
  case 5:
  case 0xd:
    if (DAT_00536850 == 1) {
      return FUN_0049d0c0;
    }
    if (DAT_00536850 == 2) {
      return FUN_0049d92f;
    }
    if (DAT_00536850 == 4) {
      return FUN_0049e267;
    }
    if (DAT_00536850 == 8) {
      return FUN_0049ee05;
    }
    if (DAT_00536850 == 0x10) {
      return FUN_0049f851;
    }
    if (DAT_00536850 == 0x18) {
      return FUN_004a0157;
    }
    if (DAT_00536850 == 0x20) {
      return FUN_004a0b89;
    }
    break;
  case 6:
  case 0xe:
    if (DAT_00536850 == 1) {
      return FUN_0049d140;
    }
    if (DAT_00536850 == 2) {
      return FUN_0049d9b1;
    }
    if (DAT_00536850 == 4) {
      return FUN_0049e2e9;
    }
    if (DAT_00536850 == 8) {
      return FUN_0049ee53;
    }
    if (DAT_00536850 == 0x10) {
      return FUN_0049f8a5;
    }
    if (DAT_00536850 == 0x18) {
      return FUN_004a01b1;
    }
    if (DAT_00536850 == 0x20) {
      return FUN_004a0bde;
    }
    break;
  case 7:
  case 0xf:
    if (DAT_00536850 == 1) {
      return FUN_0049d1c0;
    }
    if (DAT_00536850 == 2) {
      return FUN_0049da33;
    }
    if (DAT_00536850 == 4) {
      return FUN_0049e36b;
    }
    if (DAT_00536850 == 8) {
      return FUN_0049eea5;
    }
    if (DAT_00536850 == 0x10) {
      return FUN_0049f8f5;
    }
    if (DAT_00536850 == 0x18) {
      return FUN_004a0207;
    }
    if (DAT_00536850 == 0x20) {
      return FUN_004a0c2f;
    }
    break;
  case 0x24:
    if (DAT_00536850 == 1) {
      return FUN_0049cf42;
    }
    if (DAT_00536850 == 2) {
      return FUN_0049dab5;
    }
    if (DAT_00536850 == 4) {
      return FUN_0049e3ed;
    }
    if (DAT_00536850 == 8) {
      return FUN_0049eef7;
    }
    if (DAT_00536850 == 0x10) {
      return FUN_0049f945;
    }
    if (DAT_00536850 == 0x18) {
      return FUN_004a025d;
    }
    if (DAT_00536850 == 0x20) {
      return FUN_004a0c80;
    }
  }
  FUN_004e2d5b();
  return (undefined *)0x0;
}


