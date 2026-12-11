
/* ==== FUN_0040688f @ 0040688f ==== 
 * signature: undefined __stdcall FUN_0040688f(void)
 * body: 0040688f-00406908
 */

void FUN_0040688f(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  byte local_108 [264];
  
  piVar1 = *(int **)(DAT_0052e5d8 + 0x76);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(*piVar1 + 0x18) != -1) {
      *(undefined4 *)(*piVar1 + 0x1c) = *(undefined4 *)(DAT_0052e5d8 + 0x72);
    }
    iVar2 = *piVar1;
    uVar3 = *(undefined4 *)(DAT_0052e5d8 + 0x7e);
    *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(DAT_0052e5d8 + 0x7a);
    *(undefined4 *)(iVar2 + 0x38) = uVar3;
    FUN_00405cc0(piVar1);
    *(byte *)(DAT_0052f752 + 0x546a) = *(byte *)(DAT_0052f752 + 0x546a) | 0x20;
    FUN_00496c4f(local_108);
    puVar4 = FUN_00435a79(local_108);
    FUN_0050472d(*(uint **)(*piVar1 + 0x20));
    *(undefined4 **)(*piVar1 + 0x20) = puVar4;
  }
  return;
}


