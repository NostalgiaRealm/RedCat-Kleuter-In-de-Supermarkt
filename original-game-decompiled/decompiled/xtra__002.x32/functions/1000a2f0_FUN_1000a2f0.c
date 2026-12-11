
/* ==== FUN_1000a2f0 @ 1000a2f0 ==== 
 * signature: int __stdcall FUN_1000a2f0(void)
 * body: 1000a2f0-1000a382
 */

int FUN_1000a2f0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  FUN_10006410(2);
  iVar4 = 3;
  if (3 < DAT_100153a0) {
    do {
      uVar1 = *(uint *)(DAT_1001439c + iVar4 * 4);
      if (uVar1 != 0) {
        if (((*(byte *)(uVar1 + 0xc) & 0x83) != 0) && (iVar2 = FUN_1000b8f0(uVar1), iVar2 != -1)) {
          iVar3 = iVar3 + 1;
        }
        if (0x13 < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1001439c + iVar4 * 4) + 0x20));
          FUN_10004eb0(*(undefined **)(DAT_1001439c + iVar4 * 4));
          *(undefined4 *)(DAT_1001439c + iVar4 * 4) = 0;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_100153a0);
  }
  FUN_10006490(2);
  return iVar3;
}


