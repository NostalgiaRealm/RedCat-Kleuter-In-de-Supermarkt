
/* ==== FUN_004a9d8e @ 004a9d8e ==== 
 * signature: bool __stdcall FUN_004a9d8e(byte param_1, byte param_2)
 * body: 004a9d8e-004a9eb4
 */

bool FUN_004a9d8e(byte param_1,byte param_2)

{
  byte bVar1;
  bool bVar2;
  
  if (((((byte)DAT_0052815c & 0x80) == 0) || (param_1 < 0x30)) || (0x39 < param_1)) {
    bVar1 = FUN_004a9ac0(param_2);
    if (bVar1 == param_1) {
      return true;
    }
switchD_004a9dc2_default:
    bVar2 = false;
  }
  else {
    switch(param_1) {
    case 0x30:
      bVar2 = DAT_00538330 == 0x67;
      break;
    case 0x31:
      bVar2 = DAT_00538330 == 0x7a;
      break;
    case 0x32:
      bVar2 = DAT_00538330 == 0x78;
      break;
    case 0x33:
      bVar2 = DAT_00538330 == 99;
      break;
    case 0x34:
      bVar2 = DAT_00538330 == 0x76;
      break;
    case 0x35:
      bVar2 = DAT_00538330 == 0x60;
      break;
    case 0x36:
      bVar2 = DAT_00538330 == 0x61;
      break;
    case 0x37:
      bVar2 = DAT_00538330 == 0x62;
      break;
    case 0x38:
      bVar2 = DAT_00538330 == 100;
      break;
    case 0x39:
      bVar2 = DAT_00538330 == 0x65;
      break;
    default:
      goto switchD_004a9dc2_default;
    }
  }
  return bVar2;
}


