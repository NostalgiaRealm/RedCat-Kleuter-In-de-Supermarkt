
/* ==== FUN_10005296 @ 10005296 ==== 
 * signature: undefined FUN_10005296(void)
 * body: 10005296-10005343
 */

int FUN_10005296(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  ppuVar2 = &PTR_DAT_1000a470;
  iVar3 = 0;
  iVar5 = 0;
  FUN_1000305c(2);
  if ((undefined *)0x1000a46f < PTR_DAT_1000a970) {
    do {
      if (((uint)ppuVar2[3] & 0x83) != 0) {
        iVar4 = ((int)(ppuVar2 + -0x400291c) >> 5) + 0x1a;
        FUN_1000305c(iVar4);
        if (((uint)ppuVar2[3] & 0x83) != 0) {
          if (param_2 == 1) {
            iVar1 = FUN_100051ea((int *)ppuVar2);
            if (iVar1 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if ((param_2 == 0) && (((uint)ppuVar2[3] & 2) != 0)) {
            iVar1 = FUN_100051ea((int *)ppuVar2);
            if (iVar1 == -1) {
              iVar5 = -1;
            }
          }
        }
        FUN_100030c4(iVar4);
      }
      ppuVar2 = ppuVar2 + 8;
    } while (ppuVar2 <= PTR_DAT_1000a970);
  }
  FUN_100030c4(2);
  if (param_2 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}


