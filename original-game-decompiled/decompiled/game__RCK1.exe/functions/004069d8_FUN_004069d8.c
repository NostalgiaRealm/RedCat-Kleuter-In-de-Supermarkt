
/* ==== FUN_004069d8 @ 004069d8 ==== 
 * signature: uint __stdcall FUN_004069d8(int param_1)
 * body: 004069d8-00406a1b
 */

uint FUN_004069d8(int param_1)

{
  undefined *puVar1;
  int iVar2;
  short sVar3;
  
  puVar1 = FUN_0045d6f5();
  if (*(int *)(puVar1 + 0x82) != param_1) {
    sVar3 = 1;
    while( true ) {
      iVar2 = FUN_0045e716(DAT_00532d7a,sVar3);
      puVar1 = (undefined *)0x0;
      if (iVar2 == 0) break;
      if ((*(int **)(iVar2 + 0x76) != (int *)0x0) &&
         (iVar2 = **(int **)(iVar2 + 0x76), *(int *)(iVar2 + 8) == param_1)) {
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
      sVar3 = sVar3 + 1;
    }
  }
  return (uint)puVar1 & 0xffffff00;
}


