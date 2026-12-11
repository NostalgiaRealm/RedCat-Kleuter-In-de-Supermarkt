
/* ==== FUN_004ebfe2 @ 004ebfe2 ==== 
 * signature: undefined4 __stdcall FUN_004ebfe2(short param_1)
 * body: 004ebfe2-004ec004
 */

undefined4 FUN_004ebfe2(short param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar2;
  
  bVar1 = FUN_0043ed86(param_1 - 1);
  uVar2 = extraout_var;
  if (!bVar1) {
    FUN_004ebfc4(param_1);
    uVar2 = extraout_var_00;
  }
  return CONCAT31(uVar2,bVar1);
}


