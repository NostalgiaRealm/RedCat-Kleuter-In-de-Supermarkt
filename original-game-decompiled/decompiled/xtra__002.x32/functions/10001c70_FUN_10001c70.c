
/* ==== FUN_10001c70 @ 10001c70 ==== 
 * signature: bool __thiscall FUN_10001c70(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001c70-10001cbf
 */

bool __thiscall
FUN_10001c70(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x10);
  if (iVar3 == 0) {
    return false;
  }
  iVar1 = *(int *)(iVar3 + 8);
  while (param_1 != iVar1) {
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar3 == 0) {
      return false;
    }
    iVar1 = *(int *)(iVar3 + 8);
  }
  piVar2 = *(int **)(iVar3 + 4);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  iVar3 = (**(code **)(*piVar2 + 0x50))(piVar2,param_2,param_3,param_4,0);
  return iVar3 == 0;
}


