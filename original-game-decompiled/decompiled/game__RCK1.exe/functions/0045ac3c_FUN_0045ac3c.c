
/* ==== FUN_0045ac3c @ 0045ac3c ==== 
 * signature: undefined4 * __stdcall FUN_0045ac3c(undefined * param_1)
 * body: 0045ac3c-0045ac65
 */

undefined4 * FUN_0045ac3c(undefined *param_1)

{
  undefined **ppuVar1;
  int iVar2;
  
  iVar2 = 0;
  ppuVar1 = (undefined **)&DAT_00529388;
  do {
    if (*ppuVar1 == param_1) {
      return &DAT_00529388 + iVar2 * 7;
    }
    ppuVar1 = ppuVar1 + 7;
    iVar2 = iVar2 + 1;
  } while (ppuVar1 < &PTR_DAT_00529740);
  return (undefined4 *)0x0;
}


