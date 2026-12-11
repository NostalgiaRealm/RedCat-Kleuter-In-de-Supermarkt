
/* ==== FUN_100013d0 @ 100013d0 ==== 
 * signature: bool __thiscall FUN_100013d0(void * this, int param_1)
 * body: 100013d0-1000141d
 */

bool __thiscall FUN_100013d0(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return false;
  }
  if (param_1 != puVar1[2]) {
    do {
      puVar1 = (undefined4 *)puVar1[5];
      if (puVar1 == (undefined4 *)0x0) {
        return false;
      }
    } while (param_1 != puVar1[2]);
    iVar2 = (**(code **)(*(int *)*puVar1 + 0x48))((int *)*puVar1);
    return iVar2 == 0;
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 0x48))((int *)*puVar1);
  return iVar2 == 0;
}


