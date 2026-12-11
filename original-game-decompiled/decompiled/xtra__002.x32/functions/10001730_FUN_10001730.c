
/* ==== FUN_10001730 @ 10001730 ==== 
 * signature: uint __thiscall FUN_10001730(void * this, int param_1)
 * body: 10001730-1000177a
 */

uint __thiscall FUN_10001730(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_4;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar2 = puVar1[2];
  while( true ) {
    if (param_1 == iVar2) {
      local_4 = this;
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x10))((int *)*puVar1,&param_1);
      return ~-(uint)(iVar2 != 0) & (uint)&local_4;
    }
    puVar1 = (undefined4 *)puVar1[5];
    if (puVar1 == (undefined4 *)0x0) break;
    iVar2 = puVar1[2];
  }
  return 0;
}


