
/* ==== FUN_0043637a @ 0043637a ==== 
 * signature: bool __stdcall FUN_0043637a(int param_1)
 * body: 0043637a-004363bd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0043637a(int param_1)

{
  undefined4 uVar1;
  undefined4 local_4;
  
  _DAT_0052f744 = param_1 + 5000;
  local_4 = FUN_00504cda(_DAT_0052f744);
  uVar1 = FUN_004a9224();
  DAT_0052f748 = (short)uVar1;
  FUN_00435af9(&local_4);
  return DAT_0052f748 == 0;
}


