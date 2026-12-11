
/* ==== FUN_100019f0 @ 100019f0 ==== 
 * signature: bool __thiscall FUN_100019f0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100019f0-10001a1c
 */

bool __thiscall FUN_100019f0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  iVar2 = (**(code **)(*piVar1 + 0x40))(piVar1,param_1,param_2,param_3,0);
  return iVar2 == 0;
}


