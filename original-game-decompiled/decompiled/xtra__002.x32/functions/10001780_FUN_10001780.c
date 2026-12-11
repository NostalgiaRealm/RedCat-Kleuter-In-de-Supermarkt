
/* ==== FUN_10001780 @ 10001780 ==== 
 * signature: bool __thiscall FUN_10001780(void * this, int param_1, undefined4 param_2)
 * body: 10001780-100017be
 */

bool __thiscall FUN_10001780(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return false;
  }
  iVar2 = puVar1[2];
  while( true ) {
    if (param_1 == iVar2) {
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x34))((int *)*puVar1,param_2);
      return iVar2 == 0;
    }
    puVar1 = (undefined4 *)puVar1[5];
    if (puVar1 == (undefined4 *)0x0) break;
    iVar2 = puVar1[2];
  }
  return false;
}


