
/* ==== FUN_004ec841 @ 004ec841 ==== 
 * signature: undefined4 __stdcall FUN_004ec841(int * param_1, undefined4 param_2, int * param_3)
 * body: 004ec841-004ec906
 */

undefined4 FUN_004ec841(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  
  uVar5 = 0;
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 8);
  iVar4 = iVar2 + -1;
  iVar3 = 0;
  if (-1 < iVar4) {
    iVar1 = (**(code **)(iVar1 + 0x24))
                      (param_2,*(short *)(iVar1 + 0x12) * iVar4 + (int)*(short *)(iVar1 + 0x10) +
                               *(int *)(iVar1 + 0x14) + iVar1,*(undefined4 *)(iVar1 + 0x20));
    if (iVar1 == 0) {
      uVar5 = 1;
      iVar3 = iVar4;
    }
    else {
      iVar3 = iVar2;
      if ((iVar1 != 1) && (iVar1 = iVar4 / 2, iVar3 = 0, iVar4 / 2 != -1)) {
        do {
          if (iVar4 < iVar3) break;
          iVar2 = *param_1;
          iVar2 = (**(code **)(iVar2 + 0x24))
                            (param_2,*(short *)(iVar2 + 0x12) * iVar1 +
                                     (int)*(short *)(iVar2 + 0x10) + *(int *)(iVar2 + 0x14) + iVar2,
                             *(undefined4 *)(iVar2 + 0x20));
          if (iVar2 == -1) {
            iVar4 = iVar1 + -1;
          }
          else {
            if (iVar2 == 0) {
              uVar5 = 1;
              iVar3 = iVar1;
              break;
            }
            if (iVar2 == 1) {
              iVar3 = iVar1 + 1;
            }
          }
          iVar2 = (iVar3 + iVar4) / 2;
          bVar6 = iVar2 != iVar1;
          iVar1 = iVar2;
        } while (bVar6);
      }
    }
  }
  *param_3 = iVar3;
  return uVar5;
}


