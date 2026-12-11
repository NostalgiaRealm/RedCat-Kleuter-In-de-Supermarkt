
/* ==== FUN_0041643c @ 0041643c ==== 
 * signature: undefined __stdcall FUN_0041643c(void)
 * body: 0041643c-004164d6
 */

void FUN_0041643c(void)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 1;
  if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
    do {
      iVar3 = *(short *)(*(int *)*DAT_0052e5d8 + 8 + sVar4 * 0x18) * 0x168 + *DAT_0052b1c0;
      puVar1 = *(uint **)(iVar3 + -0x150);
      if (((puVar1 != (uint *)0x0) && (0 < *(int *)(iVar3 + -0xe))) &&
         (uVar2 = FUN_005050f4(puVar1), (char)uVar2 == '\0')) {
        FUN_005050ac(puVar1);
        iVar3 = *(short *)(*(int *)*DAT_0052e5d8 + 8 + sVar4 * 0x18) * 0x168 + *DAT_0052b1c0;
        *(int *)(iVar3 + -0x154) = **(int **)(iVar3 + -0x150) + 0x40;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
  }
  return;
}


