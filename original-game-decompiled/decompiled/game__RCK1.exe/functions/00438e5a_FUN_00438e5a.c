
/* ==== FUN_00438e5a @ 00438e5a ==== 
 * signature: undefined __stdcall FUN_00438e5a(void)
 * body: 00438e5a-00438ec3
 */

void FUN_00438e5a(void)

{
  if ((DAT_0052f6ec == 0) || (DAT_0052f6f0 == (undefined4 *)0x0)) {
    FUN_00435af9(&DAT_0052f6f0);
    FUN_0050473d(&DAT_0052f6ec);
    if ((DAT_0052f6f0 == (undefined4 *)0x0) &&
       (DAT_0052f6f0 = FUN_00504e3e(0x78), DAT_0052f6f0 == (undefined4 *)0x0)) {
      return;
    }
    if ((DAT_0052f6ec == 0) && (DAT_0052f6ec = FUN_0050471d(0x32c,3), DAT_0052f6ec == 0)) {
      FUN_00435af9(&DAT_0052f6f0);
    }
  }
  return;
}


