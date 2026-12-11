
/* ==== FUN_10001870 @ 10001870 ==== 
 * signature: undefined4 __thiscall FUN_10001870(void * this, int param_1)
 * body: 10001870-100018b1
 */

undefined4 __thiscall FUN_10001870(void *this,int param_1)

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
      (**(code **)(*(int *)*puVar1 + 0x24))((int *)*puVar1);
      return 0;
    }
    puVar1 = (undefined4 *)puVar1[5];
    if (puVar1 == (undefined4 *)0x0) break;
    iVar2 = puVar1[2];
  }
  return 0;
}


