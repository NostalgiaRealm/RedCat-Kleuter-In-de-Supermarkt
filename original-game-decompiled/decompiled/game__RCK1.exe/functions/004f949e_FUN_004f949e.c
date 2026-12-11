
/* ==== FUN_004f949e @ 004f949e ==== 
 * signature: undefined __stdcall FUN_004f949e(undefined4 param_1, uint * param_2)
 * body: 004f949e-004f94cc
 */

void FUN_004f949e(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00417827(param_1);
  if (iVar1 != 0) {
    iVar2 = FUN_004179d8(iVar1,1);
    if ((iVar2 != 0) && (*(uint **)(iVar1 + 0x10) != param_2)) {
      FUN_004d89e6(param_2);
    }
  }
  return;
}


