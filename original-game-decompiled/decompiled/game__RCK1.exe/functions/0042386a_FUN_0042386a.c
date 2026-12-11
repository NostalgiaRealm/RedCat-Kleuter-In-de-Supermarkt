
/* ==== FUN_0042386a @ 0042386a ==== 
 * signature: undefined __stdcall FUN_0042386a(int param_1)
 * body: 0042386a-004238c3
 */

void FUN_0042386a(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  puVar1 = (undefined4 *)(param_1 + 0x8a);
  if ((uint *)*puVar1 != (uint *)0x0) {
    piVar4 = (int *)(param_1 + 0x8e);
    puVar2 = (undefined4 *)FUN_005050ac((uint *)*puVar1);
    if (0 < *piVar4) {
      do {
        if ((uint *)*puVar2 != (uint *)0x0) {
          FUN_0050472d((uint *)*puVar2);
        }
        puVar2 = puVar2 + 1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *piVar4);
    }
    FUN_005050d2((uint *)*puVar1);
    FUN_0050472d((uint *)*puVar1);
    *piVar4 = 0;
    *puVar1 = 0;
  }
  return;
}


