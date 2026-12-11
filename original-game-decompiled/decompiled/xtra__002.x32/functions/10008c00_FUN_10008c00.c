
/* ==== FUN_10008c00 @ 10008c00 ==== 
 * signature: undefined __stdcall FUN_10008c00(void)
 * body: 10008c00-10008cbb
 */

void FUN_10008c00(void)

{
  undefined **ppuVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_100153a0 == 0) {
    DAT_100153a0 = 0x200;
  }
  else if (DAT_100153a0 < 0x14) {
    DAT_100153a0 = 0x14;
  }
  DAT_1001439c = FUN_10008b30(DAT_100153a0,4);
  if (DAT_1001439c == (int *)0x0) {
    DAT_100153a0 = 0x14;
    DAT_1001439c = FUN_10008b30(0x14,4);
    if (DAT_1001439c == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar1 = &PTR_DAT_10012cb8;
  do {
    *(undefined ***)((int)DAT_1001439c + iVar3) = ppuVar1;
    ppuVar1 = ppuVar1 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar1 < 0x10012f38);
  uVar2 = 0;
  puVar4 = &DAT_10012cc8;
  do {
    iVar3 = *(int *)((&DAT_100153c0)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 0x24);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar2 = uVar2 + 1;
  } while ((int)puVar4 < 0x10012d28);
  return;
}


