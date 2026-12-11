
/* ==== FUN_004d60ea @ 004d60ea ==== 
 * signature: undefined __stdcall FUN_004d60ea(void)
 * body: 004d60ea-004d6170
 */

void FUN_004d60ea(void)

{
  DAT_0052be4c = 1;
  UnrealizeObject(DAT_0052b574);
  SetSystemPaletteUse(DAT_0052bef8,1);
  if (DAT_0052878c != 0) {
    FUN_0042a5a6(1);
    DAT_0052be3c = 1;
  }
  if (((DAT_0052be40 == 0) && (DAT_0052be54 != 0)) && (DAT_00537ad4 == 8)) {
    SetSysColors(0x19,&DAT_005267d0,&DAT_00537a60);
    SetSysColors(0x19,&DAT_005267d0,&DAT_00537a60);
  }
  FUN_004d6249();
  DAT_0052be54 = 0;
  return;
}


