
/* ==== FUN_10001a80 @ 10001a80 ==== 
 * signature: bool __thiscall FUN_10001a80(void * this, undefined4 param_1)
 * body: 10001a80-10001aa0
 */

bool __thiscall FUN_10001a80(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_1);
  return iVar2 == 0;
}


