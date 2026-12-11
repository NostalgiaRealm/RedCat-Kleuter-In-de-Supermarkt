
/* ==== FUN_10001420 @ 10001420 ==== 
 * signature: undefined4 __thiscall FUN_10001420(void * this, int param_1)
 * body: 10001420-1000149a
 */

undefined4 __thiscall FUN_10001420(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar2 = puVar1[2];
  puVar5 = (undefined4 *)0x0;
  while( true ) {
    puVar4 = puVar1;
    if (param_1 == iVar2) {
      iVar2 = puVar4[5];
      if (puVar5 == (undefined4 *)0x0) {
        *(int *)((int)this + 0x10) = iVar2;
        if (iVar2 == 0) {
          *(undefined4 *)((int)this + 0x14) = 0;
        }
      }
      else {
        puVar5[5] = iVar2;
        if (iVar2 == 0) {
          *(undefined4 **)((int)this + 0x14) = puVar5;
        }
      }
      (**(code **)(*(int *)*puVar4 + 8))((int *)*puVar4);
      piVar3 = (int *)puVar4[1];
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3);
      }
      FUN_10004720((undefined *)puVar4);
      return 1;
    }
    puVar1 = (undefined4 *)puVar4[5];
    if (puVar1 == (undefined4 *)0x0) break;
    iVar2 = puVar1[2];
    puVar5 = puVar4;
  }
  return 0;
}


