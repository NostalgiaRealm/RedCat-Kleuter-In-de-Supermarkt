
/* ==== FUN_100018c0 @ 100018c0 ==== 
 * signature: bool __thiscall FUN_100018c0(void * this, undefined4 * param_1)
 * body: 100018c0-100018ef
 */

bool __thiscall FUN_100018c0(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x18; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *param_1 = 0x60;
  iVar1 = (**(code **)(**(int **)this + 0x10))(*(int **)this,param_1);
  return iVar1 == 0;
}


