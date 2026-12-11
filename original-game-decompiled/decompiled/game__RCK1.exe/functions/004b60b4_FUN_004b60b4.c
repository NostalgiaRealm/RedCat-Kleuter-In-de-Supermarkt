
/* ==== FUN_004b60b4 @ 004b60b4 ==== 
 * signature: undefined4 __stdcall FUN_004b60b4(int param_1)
 * body: 004b60b4-004b60dd
 */

undefined4 FUN_004b60b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005117e0(*(uint *)(param_1 + 0x18));
  uVar2 = 0;
  if (iVar1 == -1) {
    uVar2 = FUN_004ac899();
  }
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  return uVar2;
}


