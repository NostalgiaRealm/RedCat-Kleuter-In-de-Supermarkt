
/* ==== FUN_004cad4b @ 004cad4b ==== 
 * signature: undefined4 __stdcall FUN_004cad4b(short param_1, ushort param_2, ushort * param_3)
 * body: 004cad4b-004cadd6
 */

undefined4 FUN_004cad4b(short param_1,ushort param_2,ushort *param_3)

{
  if (param_1 != 8) {
    if (param_1 == 0x20) {
      param_2 = param_2 << 2;
    }
    else if (param_1 == 1) {
      param_2 = (ushort)((int)(param_2 + 7) >> 3);
    }
    else if (param_1 == 2) {
      param_2 = (ushort)((int)(param_2 + 3) >> 2);
    }
    else if (param_1 == 4) {
      param_2 = (ushort)((param_2 + 1) / 2);
    }
    else {
      if (param_1 != 0x10) {
        return 0;
      }
      param_2 = param_2 * 2;
    }
  }
  *param_3 = param_2 + 1 & 0xfffe;
  return 1;
}


