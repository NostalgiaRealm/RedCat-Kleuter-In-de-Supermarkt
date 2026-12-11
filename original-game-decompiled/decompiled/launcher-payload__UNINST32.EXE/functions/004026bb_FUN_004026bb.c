
/* ==== FUN_004026bb @ 004026bb ==== 
 * signature: undefined __cdecl FUN_004026bb(int param_1)
 * body: 004026bb-004027ad
 */

void __cdecl FUN_004026bb(int param_1)

{
  bool bVar1;
  bool bVar2;
  
  if (DAT_004137fc == 1000) {
    if (param_1 == 0) {
      if (DAT_00413b60 != '\0') {
        if (DAT_00413b60 != '\f') {
          DAT_00413b60 = (DAT_00413b94 == 0) - 1U & 0xc;
          return;
        }
        DAT_00413b60 = 0;
        return;
      }
    }
    else if (DAT_00413b60 != '\v') {
      if (DAT_00413b60 != '\f') {
        DAT_00413b60 = (DAT_00413b94 != 0) + '\v';
        return;
      }
switchD_0040273a_default:
      DAT_00413b60 = '\v';
    }
  }
  else {
    do {
      if (param_1 == 0) {
        DAT_00413b60 = DAT_00413b60 + -1;
      }
      else {
        DAT_00413b60 = DAT_00413b60 + '\x01';
      }
      switch(DAT_00413b60) {
      case 0:
        goto switchD_0040273a_caseD_0;
      case 1:
        bVar2 = DAT_00413bac < 0;
        bVar1 = DAT_00413bac == 0;
        break;
      case 2:
        bVar2 = DAT_00413874 < 0;
        bVar1 = DAT_00413874 == 0;
        break;
      case 3:
        bVar2 = DAT_00413c84 < 0;
        bVar1 = DAT_00413c84 == 0;
        break;
      case 4:
        bVar2 = DAT_00413880 < 0;
        bVar1 = DAT_00413880 == 0;
        break;
      case 5:
        bVar2 = DAT_0041383c < 0;
        bVar1 = DAT_0041383c == 0;
        break;
      case 6:
        bVar2 = DAT_00413c98 < 0;
        bVar1 = DAT_00413c98 == 0;
        break;
      case 7:
        bVar2 = DAT_00413c04 < 0;
        bVar1 = DAT_00413c04 == 0;
        break;
      case 8:
        bVar2 = DAT_00413bfc < 0;
        bVar1 = DAT_00413bfc == 0;
        break;
      case 9:
        bVar2 = DAT_00413800 < 0;
        bVar1 = DAT_00413800 == 0;
        break;
      case 10:
        if (DAT_004138a0 != 0) {
          return;
        }
        if (0 < DAT_00413b98) {
          return;
        }
        bVar2 = DAT_00413b80 < 0;
        bVar1 = DAT_00413b80 == 0;
        break;
      default:
        goto switchD_0040273a_default;
      }
    } while (bVar1 || bVar2);
  }
switchD_0040273a_caseD_0:
  return;
}


