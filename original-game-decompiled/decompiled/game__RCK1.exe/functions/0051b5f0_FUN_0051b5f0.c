
/* ==== FUN_0051b5f0 @ 0051b5f0 ==== 
 * signature: int __stdcall FUN_0051b5f0(void)
 * body: 0051b5f0-0051b662
 */

int FUN_0051b5f0(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_005397f0) {
    iVar5 = 0xc;
    do {
      pFVar1 = *(FILE **)(DAT_005387e8 + iVar5);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83U) != 0) {
          iVar2 = FUN_0051c610(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x4f < iVar5) {
          FUN_0050e2d0(*(uint *)(DAT_005387e8 + iVar5));
          *(undefined4 *)(DAT_005387e8 + iVar5) = 0;
        }
      }
      iVar5 = iVar5 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_005397f0);
  }
  return iVar4;
}


