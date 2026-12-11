
/* ==== FUN_10001980 @ 10001980 ==== 
 * signature: bool __thiscall FUN_10001980(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 10001980-100019bb
 */

bool __thiscall
FUN_10001980(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,param_1,param_2,param_3,param_4,param_5,param_6,0);
  return iVar2 == 0;
}


