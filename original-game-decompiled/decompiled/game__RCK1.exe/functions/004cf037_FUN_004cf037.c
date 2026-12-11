
/* ==== FUN_004cf037 @ 004cf037 ==== 
 * signature: undefined * __stdcall FUN_004cf037(short param_1)
 * body: 004cf037-004cf12d
 */

undefined * FUN_004cf037(short param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if ((DAT_0052be10 == (int *)0x0) ||
     (pcVar1 = (code *)(**(code **)(*DAT_0052be10 + 0x1c))(DAT_0052be10,(int)param_1),
     pcVar1 == (code *)0x0)) {
    switch(param_1) {
    case 0:
    case 8:
      pcVar1 = FUN_004a1233;
      break;
    case 1:
    case 9:
      pcVar1 = FUN_004a1275;
      break;
    case 2:
    case 10:
      pcVar1 = FUN_004a12c3;
      break;
    case 3:
    case 0xb:
      pcVar1 = FUN_004a1311;
      break;
    case 4:
    case 0xc:
      pcVar1 = FUN_004a1233;
      if (DAT_00537b78 == 0) {
        pcVar1 = FUN_004a1363;
      }
      break;
    case 5:
    case 0xd:
      pcVar1 = FUN_004a13af;
      break;
    case 6:
    case 0xe:
      pcVar1 = FUN_004a1401;
      break;
    case 7:
    case 0xf:
      pcVar1 = FUN_004a1453;
      break;
    default:
      FUN_004e2d5b();
      pcVar1 = (code *)0x0;
      break;
    case 0x20:
      uVar2 = FUN_004cda87();
      DAT_00537ae4 = (undefined1)uVar2;
      pcVar1 = FUN_004a14a1;
      break;
    case 0x21:
      uVar2 = FUN_004cda87();
      DAT_00537ae4 = (undefined1)uVar2;
      pcVar1 = FUN_004a1525;
      break;
    case 0x22:
      pcVar1 = FUN_004a155d;
      break;
    case 0x23:
      uVar2 = FUN_004cda87();
      DAT_00537ae4 = (undefined1)uVar2;
      pcVar1 = FUN_004a1591;
      break;
    case 0x24:
      pcVar1 = FUN_004a15cd;
      break;
    case 0x25:
      pcVar1 = FUN_004a1625;
      break;
    case 0x26:
      pcVar1 = FUN_004a165f;
      break;
    case 0x27:
      pcVar1 = FUN_004a1697;
    }
  }
  return pcVar1;
}


