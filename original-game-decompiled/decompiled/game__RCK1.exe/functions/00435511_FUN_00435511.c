
/* ==== FUN_00435511 @ 00435511 ==== 
 * signature: undefined __stdcall FUN_00435511(void)
 * body: 00435511-0043556a
 */

void FUN_00435511(void)

{
  uint uVar1;
  uint uVar2;
  
  FUN_0043599c(0);
  FUN_004ddb3a();
  uVar2 = DAT_005289bc;
  uVar1 = DAT_005289b8;
  DAT_0052f704 = 1;
  DAT_0052f6fe = 0;
  DAT_005289b8 = DAT_005289b8 & 0xffff0000;
  DAT_005289bc = DAT_005289bc & 0xffff0000;
  FUN_004357b9(uVar1,uVar2,DAT_005289c0,DAT_005289c4,DAT_005289c8);
  return;
}


