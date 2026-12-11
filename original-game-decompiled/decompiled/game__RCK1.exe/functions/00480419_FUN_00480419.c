
/* ==== FUN_00480419 @ 00480419 ==== 
 * signature: undefined __stdcall FUN_00480419(void)
 * body: 00480419-00480466
 */

void FUN_00480419(void)

{
  short sVar1;
  uint local_8;
  
  local_8 = 0xffffffff;
  sVar1 = FUN_004808ed('\x01');
  FUN_004f52ed(DAT_00535d6e,(int)sVar1,&local_8);
  if ((int)local_8 < 0) {
    FUN_004825fe(0x5b);
  }
  else {
    DAT_00535d84 = (undefined1)local_8;
    (**(code **)(DAT_00535d12 + (local_8 & 0xff) * 4))();
  }
  return;
}


