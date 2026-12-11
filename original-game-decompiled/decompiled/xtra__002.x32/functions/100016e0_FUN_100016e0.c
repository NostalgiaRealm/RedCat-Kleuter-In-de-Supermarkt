
/* ==== FUN_100016e0 @ 100016e0 ==== 
 * signature: uint __thiscall FUN_100016e0(void * this, int param_1)
 * body: 100016e0-10001721
 */

uint __thiscall FUN_100016e0(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar2 = puVar1[2];
  while( true ) {
    if (param_1 == iVar2) {
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x1c))((int *)*puVar1);
      return ~-(uint)(iVar2 != 0) & (uint)&param_1;
    }
    puVar1 = (undefined4 *)puVar1[5];
    if (puVar1 == (undefined4 *)0x0) break;
    iVar2 = puVar1[2];
  }
  return 0;
}


