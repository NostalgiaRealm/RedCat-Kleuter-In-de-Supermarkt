
/* ==== FUN_004d625e @ 004d625e ==== 
 * signature: undefined __stdcall FUN_004d625e(undefined4 param_1, ushort param_2)
 * body: 004d625e-004d62ee
 */

void FUN_004d625e(undefined4 param_1,ushort param_2)

{
  DAT_0052be64 = 2;
  if (param_2 + 2 < 0x20) {
    DAT_005368f8 = 0x20;
    DAT_005368fc = &DAT_00536908;
  }
  else {
    DAT_005368f8 = param_2 + 2;
    DAT_0052be60 = FUN_004a94a2(2,(uint)DAT_005368f8);
    if (DAT_0052be60 == (HGLOBAL)0x0) {
      DAT_005368fc = (undefined *)0x0;
      DAT_0052be64 = 0;
    }
    else {
      DAT_005368fc = GlobalLock(DAT_0052be60);
    }
  }
  DAT_00536900 = DAT_005368fc;
  if (DAT_0052be64 != 0) {
    FID_conflict__memcpy(DAT_005368fc,&param_1,2);
    FUN_00410816(DAT_00536900);
    DAT_00536900 = DAT_00536900 + 2;
  }
  return;
}


