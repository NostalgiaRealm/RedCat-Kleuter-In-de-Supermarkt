
/* ==== FUN_10001ab0 @ 10001ab0 ==== 
 * signature: bool __thiscall FUN_10001ab0(void * this, undefined4 param_1)
 * body: 10001ab0-10001ad2
 */

bool __thiscall FUN_10001ab0(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1,param_1,0);
  return iVar2 == 0;
}


