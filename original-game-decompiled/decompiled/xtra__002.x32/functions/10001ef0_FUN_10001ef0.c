
/* ==== FUN_10001ef0 @ 10001ef0 ==== 
 * signature: bool __thiscall FUN_10001ef0(void * this, int param_1, undefined4 param_2)
 * body: 10001ef0-10001f35
 */

bool __thiscall FUN_10001ef0(void *this,int param_1,undefined4 param_2)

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
  iVar3 = (**(code **)(*piVar2 + 0x44))(piVar2,param_2,0);
  return iVar3 == 0;
}


