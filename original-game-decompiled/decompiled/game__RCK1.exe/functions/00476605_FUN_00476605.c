
/* ==== FUN_00476605 @ 00476605 ==== 
 * signature: undefined __stdcall FUN_00476605(void)
 * body: 00476605-0047666e
 */

void FUN_00476605(void)

{
  ushort uVar1;
  byte local_114 [264];
  int local_c [2];
  
  local_114[1] = 0;
  local_114[0] = 0;
  uVar1 = *(ushort *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + 4 + DAT_00535d02);
  if (DAT_005371d8 == '\0') {
    uVar1 = uVar1 & 0xff;
  }
  FUN_004ea3cb(local_114,uVar1);
  FUN_004830ff(local_c,local_114);
  FUN_00483e1a(local_c);
  return;
}


