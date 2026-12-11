
/* ==== FUN_0043cb2f @ 0043cb2f ==== 
 * signature: undefined __stdcall FUN_0043cb2f(void)
 * body: 0043cb2f-0043cba6
 */

void FUN_0043cb2f(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  if ((*(short *)(DAT_0052e5d8 + 0x9e8) == 2) && (*(char *)(DAT_0052f752 + 0x5f2b) == '\0')) {
    iVar3 = FUN_004a663b(*(uint **)(DAT_0052f752 + 8));
    if (iVar3 < 2) {
      iVar3 = 2;
    }
    uVar1 = iVar3 * 4 + 0x10;
    puVar5 = (undefined4 *)(DAT_0052e5d8 + 0x40);
    puVar2 = (uint *)*puVar5;
    if (puVar2 == (uint *)0x0) {
      uVar4 = FUN_0050471d(uVar1,3);
      *puVar5 = uVar4;
    }
    else {
      FUN_0050503c(puVar2,uVar1);
      if (DAT_0052c568 != 0) {
        return;
      }
    }
    if (*(undefined4 **)(DAT_0052e5d8 + 0x40) != (undefined4 *)0x0) {
      *(int *)**(undefined4 **)(DAT_0052e5d8 + 0x40) = iVar3;
    }
  }
  return;
}


