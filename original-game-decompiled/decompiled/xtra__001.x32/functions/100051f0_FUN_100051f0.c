
/* ==== FUN_100051f0 @ 100051f0 ==== 
 * signature: int __stdcall FUN_100051f0(void)
 * body: 100051f0-10005282
 */

int FUN_100051f0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  FUN_100035d0(2);
  iVar4 = 3;
  if (3 < DAT_1000b1a0) {
    do {
      uVar1 = *(uint *)(DAT_1000a180 + iVar4 * 4);
      if (uVar1 != 0) {
        if (((*(byte *)(uVar1 + 0xc) & 0x83) != 0) && (iVar2 = FUN_10005410(uVar1), iVar2 != -1)) {
          iVar3 = iVar3 + 1;
        }
        if (0x13 < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1000a180 + iVar4 * 4) + 0x20));
          FUN_100033e0(*(undefined **)(DAT_1000a180 + iVar4 * 4));
          *(undefined4 *)(DAT_1000a180 + iVar4 * 4) = 0;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_1000b1a0);
  }
  FUN_10003650(2);
  return iVar3;
}


