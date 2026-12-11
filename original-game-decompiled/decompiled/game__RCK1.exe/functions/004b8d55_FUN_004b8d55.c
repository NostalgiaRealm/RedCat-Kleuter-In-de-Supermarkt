
/* ==== FUN_004b8d55 @ 004b8d55 ==== 
 * signature: undefined4 __stdcall FUN_004b8d55(HMENU param_1, undefined1 * param_2)
 * body: 004b8d55-004b8d7e
 */

undefined4 FUN_004b8d55(HMENU param_1,undefined1 *param_2)

{
  short sVar1;
  HMENU pHVar2;
  
  sVar1 = FUN_004b8cf6(param_1);
  if (-1 < sVar1) {
    pHVar2 = GetMenu(DAT_00538554);
    FUN_004b8d7f(pHVar2,sVar1,param_2);
  }
  return 0;
}


