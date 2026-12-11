
/* ==== FUN_004b6409 @ 004b6409 ==== 
 * signature: undefined4 __stdcall FUN_004b6409(int param_1)
 * body: 004b6409-004b6431
 */

undefined4 FUN_004b6409(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = FUN_005123b0(*(uint *)(param_1 + 0x18));
    if (iVar1 == -1) {
      uVar2 = FUN_004ac899();
    }
  }
  return uVar2;
}


