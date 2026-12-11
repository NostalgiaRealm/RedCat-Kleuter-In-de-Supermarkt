
/* ==== FUN_00414444 @ 00414444 ==== 
 * signature: undefined4 __stdcall FUN_00414444(undefined4 param_1)
 * body: 00414444-00414483
 */

undefined4 FUN_00414444(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  FUN_00413839(param_1);
  iVar1 = FUN_00417827(param_1);
  uVar2 = FUN_00410420(*(uint *)(iVar1 + 0x20),'\x0f',2);
  if (uVar2 == 0) {
    uVar3 = FUN_00443082(iVar1);
  }
  else if (uVar2 == 1) {
    uVar3 = FUN_004425a9(iVar1);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


