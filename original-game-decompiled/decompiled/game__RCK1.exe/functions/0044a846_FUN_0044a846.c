
/* ==== FUN_0044a846 @ 0044a846 ==== 
 * signature: undefined4 __stdcall FUN_0044a846(undefined2 param_1, int * param_2)
 * body: 0044a846-0044a886
 */

undefined4 FUN_0044a846(undefined2 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uStack_6;
  
  iVar2 = 0;
  uVar1 = FUN_00416a26(param_1);
  uStack_6 = (short)((uint)uVar1 >> 0x10);
  while (uStack_6 != 0) {
    uVar1 = FUN_00416a9c(uVar1);
    iVar2 = iVar2 + 1;
    uStack_6 = (short)((uint)uVar1 >> 0x10);
  }
  *param_2 = iVar2;
  return 0;
}


