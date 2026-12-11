
/* ==== FUN_004a8d9f @ 004a8d9f ==== 
 * signature: undefined __stdcall FUN_004a8d9f(uint param_1)
 * body: 004a8d9f-004a8dbd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a8d9f(uint param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_0050e120(param_1);
    _DAT_0052ab68 = _DAT_0052ab68 - iVar1;
    FUN_0050dc00(param_1);
  }
  return;
}


