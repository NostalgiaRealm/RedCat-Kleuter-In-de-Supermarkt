
/* ==== FUN_00438083 @ 00438083 ==== 
 * signature: undefined __stdcall FUN_00438083(short param_1, void * param_2, short param_3)
 * body: 00438083-00438142
 */

void FUN_00438083(short param_1,void *param_2,short param_3)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  
  if ((0 < param_1) && (param_1 <= *(short *)(DAT_0052e5d8 + 0x2e))) {
    iVar4 = FUN_0050506e(*(uint **)(DAT_0052e5d8 + 0x34));
    if (iVar4 < 0x7d01) {
      iVar4 = param_1 * 4 + **(int **)(DAT_0052e5d8 + 0x30);
      sVar2 = *(short *)(iVar4 + -2);
      sVar3 = *(short *)(iVar4 + 2);
      FUN_0050499b(*(uint **)(DAT_0052e5d8 + 0x34),(int)sVar2,0,(int)sVar3 - (int)sVar2,param_2,
                   (int)param_3);
      if (DAT_0052c568 == 0) {
        sVar5 = param_1 + 1;
        if ((int)sVar5 <= *(short *)(DAT_0052e5d8 + 0x2e) + 1) {
          do {
            iVar4 = (int)sVar5;
            sVar5 = sVar5 + 1;
            psVar1 = (short *)(**(int **)(DAT_0052e5d8 + 0x30) + -2 + iVar4 * 4);
            *psVar1 = *psVar1 + (sVar2 - sVar3) + param_3;
          } while ((int)sVar5 <= *(short *)(DAT_0052e5d8 + 0x2e) + 1);
        }
        FUN_00437c1b();
      }
    }
  }
  return;
}


