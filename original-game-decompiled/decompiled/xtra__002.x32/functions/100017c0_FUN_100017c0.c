
/* ==== FUN_100017c0 @ 100017c0 ==== 
 * signature: undefined __thiscall FUN_100017c0(void * this, int param_1, int param_2)
 * body: 100017c0-1000181a
 */

void __thiscall FUN_100017c0(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint unaff_ESI;
  
  iVar3 = param_1;
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = puVar1[2];
    while (param_1 != iVar2) {
      puVar1 = (undefined4 *)puVar1[5];
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
      iVar2 = puVar1[2];
    }
    if (param_2 == 0) {
      puVar1[4] = 0;
    }
    else {
      puVar1[4] = 1;
    }
    (**(code **)(*(int *)*puVar1 + 0x24))((int *)*puVar1,&param_1);
    if ((unaff_ESI & 1) != 0) {
      FUN_10001380(this,iVar3);
    }
  }
  return;
}


