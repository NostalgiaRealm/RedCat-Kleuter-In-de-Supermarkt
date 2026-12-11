
/* ==== FUN_004ac666 @ 004ac666 ==== 
 * signature: int __stdcall FUN_004ac666(int param_1, undefined4 param_2)
 * body: 004ac666-004ac6a3
 */

int FUN_004ac666(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = *(int **)(iVar1 + 0x18);
  iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,param_2,0xffffffff,0,0);
  if (iVar3 == 0) {
    (**(code **)(*piVar2 + 0x4c))(piVar2,*(undefined4 *)(iVar1 + 0x124),0x104);
  }
  return iVar3;
}


