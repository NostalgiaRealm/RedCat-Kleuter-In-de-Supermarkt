
/* ==== FUN_10001380 @ 10001380 ==== 
 * signature: bool __thiscall FUN_10001380(void * this, int param_1)
 * body: 10001380-100013c1
 */

bool __thiscall FUN_10001380(void *this,int param_1)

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
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x30))((int *)*puVar1,0,0,puVar1[4]);
      return iVar2 == 0;
    }
    puVar1 = (undefined4 *)puVar1[5];
    if (puVar1 == (undefined4 *)0x0) break;
    iVar2 = puVar1[2];
  }
  return false;
}


