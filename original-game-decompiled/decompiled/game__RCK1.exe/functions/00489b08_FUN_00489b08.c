
/* ==== FUN_00489b08 @ 00489b08 ==== 
 * signature: undefined __stdcall FUN_00489b08(void)
 * body: 00489b08-00489b62
 */

void FUN_00489b08(void)

{
  short sVar1;
  int local_10 [2];
  uint *local_8;
  
  sVar1 = FUN_00488d5a(local_10,(int *)&local_8,'\0');
  if (0 < sVar1) {
    if (local_8 == (uint *)0x0) {
      local_8 = DAT_00535dd2;
    }
    else {
      FUN_0050472d(DAT_00535dd2);
    }
    DAT_00535dd6 = 0xffffffff;
    DAT_00535dd2 = (uint *)0x0;
    FUN_00483e1a((int *)0x0);
    FUN_00490d11(0,local_10,local_8);
  }
  return;
}


