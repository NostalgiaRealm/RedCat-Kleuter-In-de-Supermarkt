
/* ==== FUN_10004ed0 @ 10004ed0 ==== 
 * signature: undefined __stdcall FUN_10004ed0(void)
 * body: 10004ed0-10004f8b
 */

void FUN_10004ed0(void)

{
  undefined **ppuVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_1000b1a0 == 0) {
    DAT_1000b1a0 = 0x200;
  }
  else if (DAT_1000b1a0 < 0x14) {
    DAT_1000b1a0 = 0x14;
  }
  DAT_1000a180 = FUN_10004fb0(DAT_1000b1a0,4);
  if (DAT_1000a180 == (int *)0x0) {
    DAT_1000b1a0 = 0x14;
    DAT_1000a180 = FUN_10004fb0(0x14,4);
    if (DAT_1000a180 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar1 = &PTR_DAT_100099d8;
  do {
    *(undefined ***)((int)DAT_1000a180 + iVar3) = ppuVar1;
    ppuVar1 = ppuVar1 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar1 < 0x10009c58);
  uVar2 = 0;
  puVar4 = &DAT_100099e8;
  do {
    iVar3 = *(int *)((&DAT_1000b1c0)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 0x24);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar2 = uVar2 + 1;
  } while ((int)puVar4 < 0x10009a48);
  return;
}


