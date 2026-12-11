
/* ==== FUN_00413839 @ 00413839 ==== 
 * signature: undefined2 __stdcall FUN_00413839(undefined4 param_1)
 * body: 00413839-00413879
 */

undefined2 FUN_00413839(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_00417827(param_1);
  uVar3 = FUN_00410420(*(uint *)(iVar2 + 0x20),'\x0f',2);
  if (uVar3 == 0) {
    uVar1 = FUN_00442e7b(iVar2,param_1);
  }
  else if (uVar3 == 1) {
    uVar1 = FUN_0044243e(iVar2,param_1);
  }
  else {
    uVar1 = 0xff94;
  }
  return uVar1;
}


