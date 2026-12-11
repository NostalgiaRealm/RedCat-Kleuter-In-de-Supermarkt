
/* ==== FUN_00519e80 @ 00519e80 ==== 
 * signature: undefined __stdcall FUN_00519e80(void)
 * body: 00519e80-00519f40
 */

void FUN_00519e80(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_005397f0 == 0) {
    DAT_005397f0 = 0x200;
  }
  else if (DAT_005397f0 < 0x14) {
    DAT_005397f0 = 0x14;
  }
  DAT_005387e8 = FUN_0050e220(DAT_005397f0,4);
  if (DAT_005387e8 == (ushort *)0x0) {
    DAT_005397f0 = 0x14;
    DAT_005387e8 = FUN_0050e220(0x14,4);
    if (DAT_005387e8 == (ushort *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_0052d888;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_005387e8 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_0052d898;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_00539800 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_0052d8f8);
  return;
}


