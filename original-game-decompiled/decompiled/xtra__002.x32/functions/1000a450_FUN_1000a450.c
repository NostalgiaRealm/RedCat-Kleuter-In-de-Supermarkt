
/* ==== FUN_1000a450 @ 1000a450 ==== 
 * signature: int __stdcall FUN_1000a450(int param_1)
 * body: 1000a450-1000a450
 */

int FUN_1000a450(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  iVar4 = 0;
  iStack_4 = 0;
  iVar3 = 0;
  FUN_10006410(2);
  if (0 < DAT_100153a0) {
    do {
      iVar2 = *(int *)(DAT_1001439c + iVar4 * 4);
      if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
        FUN_100064f0(iVar4,iVar2);
        piVar1 = *(int **)(DAT_1001439c + iVar4 * 4);
        if ((piVar1[3] & 0x83U) != 0) {
          if (param_1 == 1) {
            iVar2 = FUN_1000a390(piVar1);
            if (iVar2 != -1) {
              iStack_4 = iStack_4 + 1;
            }
          }
          else if (((param_1 == 0) && ((piVar1[3] & 2U) != 0)) &&
                  (iVar2 = FUN_1000a390(piVar1), iVar2 == -1)) {
            iVar3 = -1;
          }
        }
        FUN_10006560(iVar4,*(int *)(DAT_1001439c + iVar4 * 4));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_100153a0);
  }
  FUN_10006490(2);
  if (param_1 != 1) {
    iStack_4 = iVar3;
  }
  return iStack_4;
}


