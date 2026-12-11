
/* ==== FUN_00502f7d @ 00502f7d ==== 
 * signature: undefined __stdcall FUN_00502f7d(uint * param_1)
 * body: 00502f7d-00502fb4
 */

void FUN_00502f7d(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != (uint *)0x0) {
    iVar3 = *(int *)(*param_1 + 8);
    if (0 < iVar3) {
      iVar2 = 0;
      do {
        puVar1 = *(uint **)(*param_1 + 0x14 + iVar2);
        if (puVar1 != (uint *)0x0) {
          FUN_004fcf96(puVar1);
        }
        iVar2 = iVar2 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    FUN_0050472d(param_1);
  }
  return;
}


