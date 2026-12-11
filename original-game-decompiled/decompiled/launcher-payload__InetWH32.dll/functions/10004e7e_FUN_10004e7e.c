
/* ==== FUN_10004e7e @ 10004e7e ==== 
 * signature: undefined __cdecl FUN_10004e7e(undefined4 * param_1)
 * body: 10004e7e-10004ec8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10004e7e(undefined4 *param_1)

{
  int iVar1;
  
  _DAT_1000ab80 = _DAT_1000ab80 + 1;
  iVar1 = FUN_10002631(0x1000);
  param_1[2] = iVar1;
  if (iVar1 == 0) {
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 4;
    param_1[2] = param_1 + 5;
    param_1[6] = 2;
  }
  else {
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 8;
    param_1[6] = 0x1000;
  }
  *param_1 = param_1[2];
  param_1[1] = 0;
  return;
}


