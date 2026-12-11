
/* ==== FUN_004ce920 @ 004ce920 ==== 
 * signature: undefined * __stdcall FUN_004ce920(short param_1)
 * body: 004ce920-004cebaa
 */

undefined * FUN_004ce920(short param_1)

{
  undefined *puVar1;
  
  if ((DAT_0052be10 != (int *)0x0) &&
     (puVar1 = (undefined *)
               (**(code **)(*DAT_0052be10 + 0x14))(DAT_0052be10,(int)param_1,DAT_00536850),
     puVar1 != (undefined *)0x0)) {
    return puVar1;
  }
  switch(param_1) {
  case 0:
  case 8:
    if (DAT_00536850 == 2) {
      return FUN_0049dadb;
    }
    if (DAT_00536850 == 4) {
      return FUN_0049e475;
    }
    if (DAT_00536850 == 8) {
      return FUN_0049ef3b;
    }
    if (DAT_00536850 == 0x10) {
      return FUN_0049f989;
    }
    if (DAT_00536850 == 0x18) {
      return FUN_004a02b0;
    }
    if (DAT_00536850 == 0x20) {
      return FUN_004a0cd7;
    }
    break;
  case 1:
  case 9:
    if (DAT_00536850 == 2) {
      return FUN_0049db83;
    }
    if (DAT_00536850 == 4) {
      return FUN_0049e51d;
    }
    if (DAT_00536850 == 8) {
      return FUN_0049ef94;
    }
    if (DAT_00536850 == 0x10) {
      return FUN_0049f9eb;
    }
    if (DAT_00536850 == 0x18) {
      return FUN_004a0327;
    }
    if (DAT_00536850 == 0x20) {
      return FUN_004a0d4d;
    }
    break;
  case 3:
  case 0xb:
    if (DAT_00536850 == 2) {
      return FUN_0049dba9;
    }
    if (DAT_00536850 == 4) {
      return FUN_0049e5d2;
    }
    if (DAT_00536850 == 8) {
      return FUN_0049efed;
    }
    if (DAT_00536850 == 0x10) {
      return FUN_0049fa46;
    }
    if (DAT_00536850 == 0x18) {
      return FUN_004a0397;
    }
    if (DAT_00536850 == 0x20) {
      return FUN_004a0dbc;
    }
    break;
  case 5:
  case 0xd:
    if (DAT_00536850 == 2) {
      return FUN_0049dbcf;
    }
    if (DAT_00536850 == 4) {
      return FUN_0049e682;
    }
    if (DAT_00536850 == 8) {
      return FUN_0049f046;
    }
    if (DAT_00536850 == 0x10) {
      return FUN_0049faa1;
    }
    if (DAT_00536850 == 0x18) {
      return FUN_004a0407;
    }
    if (DAT_00536850 == 0x20) {
      return FUN_004a0e2b;
    }
    break;
  case 7:
  case 0xf:
    if (DAT_00536850 == 2) {
      return FUN_0049dbf5;
    }
    if (DAT_00536850 == 4) {
      return FUN_0049e737;
    }
    if (DAT_00536850 == 8) {
      return FUN_0049f09f;
    }
    if (DAT_00536850 == 0x10) {
      return FUN_0049fb01;
    }
    if (DAT_00536850 == 0x18) {
      return FUN_004a047c;
    }
    if (DAT_00536850 == 0x20) {
      return FUN_004a0e9f;
    }
    break;
  case 0x24:
    if (DAT_00536850 == 2) {
      return FUN_0049dc1b;
    }
    if (DAT_00536850 == 4) {
      return FUN_0049e7e7;
    }
    if (DAT_00536850 == 8) {
      return FUN_0049f0f8;
    }
    if (DAT_00536850 == 0x10) {
      return FUN_0049fb61;
    }
    if (DAT_00536850 == 0x18) {
      return FUN_004a04f1;
    }
    if (DAT_00536850 == 0x20) {
      return FUN_004a0f13;
    }
  }
  FUN_004e2d5b();
  return (undefined *)0x0;
}


