
/* ==== FUN_10001950 @ 10001950 ==== 
 * signature: bool __thiscall FUN_10001950(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10001950-10001975
 */

bool __thiscall FUN_10001950(void *this,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,param_1,param_2);
  return iVar2 == 0;
}


