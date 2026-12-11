
/* ==== FUN_004a2c3d @ 004a2c3d ==== 
 * signature: undefined __stdcall FUN_004a2c3d(ushort * param_1, byte * param_2)
 * body: 004a2c3d-004a2c96
 */

void FUN_004a2c3d(ushort *param_1,byte *param_2)

{
  short sVar1;
  
  sVar1 = DAT_00537b1e;
  if (DAT_00537b1e != 0) {
    while( true ) {
      *param_1 = (*param_2 & 0xfff8) << 7 | (param_2[1] & 0xfff8) << 2 | (ushort)(param_2[2] >> 3);
      if ((short)(sVar1 + -1) == 0) break;
      param_2 = param_2 + 3;
      param_1 = param_1 + 1;
      sVar1 = sVar1 + -1;
    }
  }
  return;
}


