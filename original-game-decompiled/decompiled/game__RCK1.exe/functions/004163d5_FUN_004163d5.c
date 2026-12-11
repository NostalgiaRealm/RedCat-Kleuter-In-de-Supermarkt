
/* ==== FUN_004163d5 @ 004163d5 ==== 
 * signature: undefined __stdcall FUN_004163d5(void)
 * body: 004163d5-0041643b
 */

void FUN_004163d5(void)

{
  uint *puVar1;
  undefined4 uVar2;
  short sVar3;
  
  sVar3 = 1;
  if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
    do {
      puVar1 = *(uint **)(*(short *)(sVar3 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + -0x150 +
                         *DAT_0052b1c0);
      if (puVar1 != (uint *)0x0) {
        uVar2 = FUN_005050f4(puVar1);
        if ((char)uVar2 != '\0') {
          FUN_005050d2(puVar1);
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
  }
  return;
}


