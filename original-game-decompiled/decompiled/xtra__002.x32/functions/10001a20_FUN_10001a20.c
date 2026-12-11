
/* ==== FUN_10001a20 @ 10001a20 ==== 
 * signature: bool __thiscall FUN_10001a20(void * this, undefined4 param_1)
 * body: 10001a20-10001a40
 */

bool __thiscall FUN_10001a20(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_1);
  return iVar2 == 0;
}


