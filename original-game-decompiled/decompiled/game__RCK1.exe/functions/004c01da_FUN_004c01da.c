
/* ==== FUN_004c01da @ 004c01da ==== 
 * signature: undefined __stdcall FUN_004c01da(void)
 * body: 004c01da-004c0287
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c01da(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_004a9329(&local_18,&local_8,&local_14,&local_10,&local_c);
  iVar1 = FUN_0041458c();
  DAT_0052b398 = local_10 - DAT_00536424;
  local_8 = local_8 + local_c + iVar1;
  if (DAT_0052b398 < 0) {
    DAT_0052b398 = 0;
  }
  if (local_8 - DAT_0052b398 < 2000000) {
    DAT_0052b398 = local_8 + -2000000;
  }
  iVar1 = DAT_0052b398;
  iVar2 = FUN_004290de(&DAT_00532b6e);
  _DAT_0052b37c = (DAT_00536420 - local_c) + (iVar1 - iVar2);
  if (0 < DAT_0052b394) {
    FUN_004a937a('\x01',DAT_0052b398,0x2000,0x7fff);
  }
  return;
}


