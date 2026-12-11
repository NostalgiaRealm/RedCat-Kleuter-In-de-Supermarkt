
/* ==== FUN_004e3856 @ 004e3856 ==== 
 * signature: uint __fastcall FUN_004e3856(int param_1)
 * body: 004e3856-004e389a
 */

uint __fastcall FUN_004e3856(int param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  undefined4 local_18 [6];
  
  local_18[0] = 0x18;
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc2) + 0x10))(*(int **)(param_1 + 0xc2),local_18);
  uVar2 = 0;
  if (iVar1 == 0) {
    lVar3 = __ftol();
    uVar2 = (uint)lVar3 << 0x10 | (uint)lVar3 & 0xffff;
  }
  return uVar2;
}


