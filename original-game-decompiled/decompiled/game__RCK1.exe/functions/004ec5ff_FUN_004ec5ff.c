
/* ==== FUN_004ec5ff @ 004ec5ff ==== 
 * signature: undefined4 __stdcall FUN_004ec5ff(short param_1)
 * body: 004ec5ff-004ec621
 */

undefined4 FUN_004ec5ff(short param_1)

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


