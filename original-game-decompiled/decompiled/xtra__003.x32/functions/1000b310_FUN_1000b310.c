
/* ==== FUN_1000b310 @ 1000b310 ==== 
 * signature: undefined __stdcall FUN_1000b310(void)
 * body: 1000b310-1000b3d0
 */

void FUN_1000b310(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10016390 == 0) {
    DAT_10016390 = 0x200;
  }
  else if ((int)DAT_10016390 < 0x14) {
    DAT_10016390 = 0x14;
  }
  DAT_10015044 = _calloc(DAT_10016390,4);
  if (DAT_10015044 == (void *)0x0) {
    DAT_10016390 = 0x14;
    DAT_10015044 = _calloc(0x14,4);
    if (DAT_10015044 == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10014680;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10015044 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_10014690;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_100163a0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_100146f0);
  return;
}


