
/* ==== FUN_004a8c7f @ 004a8c7f ==== 
 * signature: ushort * __stdcall FUN_004a8c7f(uint param_1)
 * body: 004a8c7f-004a8cc1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_004a8c7f(uint param_1)

{
  ushort *puVar1;
  
  *DAT_005387bc = 0;
  puVar1 = (ushort *)0x0;
  if (-1 < (int)param_1) {
    puVar1 = FUN_0050d810(DAT_00535e30,param_1,1);
  }
  if (puVar1 == (ushort *)0x0) {
    *DAT_005387bc = 0xff94;
    puVar1 = (ushort *)0x0;
  }
  else {
    _DAT_0052ab68 = _DAT_0052ab68 + param_1;
  }
  return puVar1;
}


