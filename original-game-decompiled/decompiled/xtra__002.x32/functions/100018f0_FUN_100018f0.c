
/* ==== FUN_100018f0 @ 100018f0 ==== 
 * signature: bool __thiscall FUN_100018f0(void * this, undefined4 param_1)
 * body: 100018f0-10001910
 */

bool __thiscall FUN_100018f0(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_1);
  return iVar2 == 0;
}


