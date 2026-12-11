
/* ==== FUN_004e006e @ 004e006e ==== 
 * signature: undefined __stdcall FUN_004e006e(undefined * param_1)
 * body: 004e006e-004e0159
 */

void FUN_004e006e(undefined *param_1)

{
  ushort *puVar1;
  BOOL BVar2;
  
  if (param_1 != (undefined *)0x0) {
    BVar2 = IsBadReadPtr(param_1,0x6c);
    if (BVar2 != 0) {
      param_1 = (undefined *)0x0;
    }
    if (param_1 != (undefined *)0x0) {
      DAT_0052bef4 = (&DAT_00537870)[*(short *)(param_1 + 0x5a)];
      goto LAB_004e00ac;
    }
  }
  param_1 = &DAT_00537980;
  DAT_0052bef4 = DAT_00537870;
LAB_004e00ac:
  puVar1 = DAT_0052bef4;
  puVar1[0x87] = 1;
  puVar1[0x88] = 0;
  DAT_0052bef4[0x24] = 1;
  DAT_00537970 = param_1;
  *DAT_0053855c = param_1;
  if (param_1 == &DAT_00537980) {
    if (DAT_0052befc == (HDC)0x0) {
      DAT_0052befc = GetDC(DAT_005281f4);
      FUN_004db1ba((int)DAT_0052bef4);
    }
    *(HDC *)(DAT_0052bef4 + 5) = DAT_0052befc;
  }
  else if ((DAT_0052befc != (HDC)0x0) && (DAT_0052bf2c == 0)) {
    FUN_004db474(DAT_00537870,DAT_0052befc);
    ReleaseDC(DAT_005281f4,DAT_0052befc);
    DAT_0052befc = (HDC)0x0;
  }
  FUN_004df13e();
  FUN_004df1d2();
  return;
}


