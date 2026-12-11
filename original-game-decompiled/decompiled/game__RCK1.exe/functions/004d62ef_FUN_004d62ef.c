
/* ==== FUN_004d62ef @ 004d62ef ==== 
 * signature: undefined __stdcall FUN_004d62ef(void)
 * body: 004d62ef-004d636f
 */

void FUN_004d62ef(void)

{
  code *pcVar1;
  
  if ((DAT_0052be5c != 0) && (DAT_0052be64 != 0)) {
    if ((DAT_0052be64 & 1) != 0) {
      DAT_0052be64 = DAT_0052be64 + 1;
      *DAT_00536900 = 0;
    }
    pcVar1 = FUN_00440cc9;
    if (*(int *)(DAT_00537970 + 0x68) != 0) {
      pcVar1 = *(code **)(*(int *)(DAT_00537970 + 0x68) + 0x30);
    }
    (*pcVar1)(DAT_005368fc,DAT_0052be64);
    DAT_0052be64 = 0;
  }
  if (DAT_0052be60 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_0052be60);
    FUN_004a95e3(DAT_0052be60);
    DAT_0052be60 = (HGLOBAL)0x0;
  }
  return;
}


