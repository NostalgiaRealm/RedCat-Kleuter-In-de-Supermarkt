
/* ==== FUN_00457a46 @ 00457a46 ==== 
 * signature: undefined __stdcall FUN_00457a46(short * param_1)
 * body: 00457a46-00457b26
 */

void FUN_00457a46(short *param_1)

{
  int iVar1;
  short sVar2;
  
  if ((*param_1 != 4) || ((*DAT_0053878c & 0x10) != 0)) {
    if (0x3f < DAT_005342d0) {
      sVar2 = 0x10;
      do {
        FUN_00457985(*(int **)(DAT_005386dc + 2));
        sVar2 = sVar2 + -1;
      } while (sVar2 != 0);
      FUN_004b8f36(1);
    }
    sVar2 = 0;
    do {
      if ((&DAT_005342dc)[sVar2 * 0xb] == -1) {
        if (*(int *)(DAT_005386dc + 2) == 0) {
          *(int *)(DAT_005386dc + 2) = (int)(&DAT_005342d8 + sVar2 * 0x16);
          *(undefined **)(DAT_005386dc + 6) = &DAT_005342d8 + sVar2 * 0x16;
        }
        else {
          **(undefined4 **)(DAT_005386dc + 6) = &DAT_005342d8 + sVar2 * 0x16;
          *(undefined **)(DAT_005386dc + 6) = &DAT_005342d8 + sVar2 * 0x16;
        }
        iVar1 = sVar2 * 0x16;
        (&DAT_005342dc)[sVar2 * 0xb] = 1;
        *(undefined4 *)(&DAT_005342d8 + iVar1) = 0;
        *(undefined4 *)(&DAT_005342de + iVar1) = *(undefined4 *)param_1;
        *(undefined4 *)(iVar1 + 0x5342e2) = *(undefined4 *)(param_1 + 2);
        *(undefined4 *)(iVar1 + 0x5342e6) = *(undefined4 *)(param_1 + 4);
        *(undefined4 *)(iVar1 + 0x5342ea) = *(undefined4 *)(param_1 + 6);
        DAT_005342d0 = DAT_005342d0 + 1;
        DAT_0053832e = DAT_0053832e |
                       (ushort)*(undefined4 *)
                                (&DAT_00526510 + (uint)*(ushort *)(&DAT_005342de + iVar1) * 4);
        return;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < 0x40);
  }
  return;
}


