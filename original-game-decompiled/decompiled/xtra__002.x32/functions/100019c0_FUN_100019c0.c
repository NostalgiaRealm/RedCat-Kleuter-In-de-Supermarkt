
/* ==== FUN_100019c0 @ 100019c0 ==== 
 * signature: bool __thiscall FUN_100019c0(void * this, undefined4 param_1)
 * body: 100019c0-100019e0
 */

bool __thiscall FUN_100019c0(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_1);
  return iVar2 == 0;
}


