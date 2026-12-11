
/* ==== FUN_1000a451 @ 1000a451 ==== 
 * signature: undefined FUN_1000a451(void)
 * body: 1000a451-1000a50a
 */

int FUN_1000a451(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  iVar3 = 0;
  FUN_10006410(2);
  if (0 < DAT_100153a0) {
    do {
      iVar2 = *(int *)(DAT_1001439c + iVar4 * 4);
      if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
        FUN_100064f0(iVar4,iVar2);
        piVar1 = *(int **)(DAT_1001439c + iVar4 * 4);
        if ((piVar1[3] & 0x83U) != 0) {
          if (param_2 == 1) {
            iVar2 = FUN_1000a390(piVar1);
            if (iVar2 != -1) {
              iVar5 = iVar5 + 1;
            }
          }
          else if (((param_2 == 0) && ((piVar1[3] & 2U) != 0)) &&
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
  if (param_2 != 1) {
    iVar5 = iVar3;
  }
  return iVar5;
}


