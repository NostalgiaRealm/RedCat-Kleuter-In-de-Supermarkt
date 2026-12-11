
/* ==== FUN_00438143 @ 00438143 ==== 
 * signature: undefined __stdcall FUN_00438143(short param_1, short param_2)
 * body: 00438143-00438243
 */

void FUN_00438143(short param_1,short param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 **local_8;
  
  if (param_1 <= param_2) {
    iVar1 = FUN_00437e3e(param_1);
    sVar2 = (short)iVar1;
    if (sVar2 <= *(short *)(DAT_0052e5d8 + 0x2e)) {
      iVar1 = FUN_00437e3e(param_2);
      sVar4 = (short)iVar1;
      if ((*(short *)(DAT_0052e5d8 + 0x2e) < sVar4) ||
         (*(short *)(**(int **)(DAT_0052e5d8 + 0x30) + -4 + sVar4 * 4) != param_2)) {
        sVar4 = sVar4 + -1;
      }
      sVar3 = (sVar4 - sVar2) + 1;
      if (sVar3 != 0) {
        local_8 = &local_8;
        for (; sVar2 <= sVar4; sVar2 = sVar2 + 1) {
          FUN_00438083(sVar2,local_8,0);
        }
        sVar4 = sVar4 + 1;
        if ((int)sVar4 <= *(short *)(DAT_0052e5d8 + 0x2e) + 1) {
          do {
            iVar1 = (int)sVar4;
            sVar4 = sVar4 + 1;
            *(undefined4 *)(**(int **)(DAT_0052e5d8 + 0x30) + -4 + (iVar1 - sVar3) * 4) =
                 *(undefined4 *)(**(int **)(DAT_0052e5d8 + 0x30) + -4 + iVar1 * 4);
          } while ((int)sVar4 <= *(short *)(DAT_0052e5d8 + 0x2e) + 1);
        }
        *(short *)(DAT_0052e5d8 + 0x2e) = *(short *)(DAT_0052e5d8 + 0x2e) - sVar3;
        FUN_0050503c(*(uint **)(DAT_0052e5d8 + 0x30),*(short *)(DAT_0052e5d8 + 0x2e) * 4 + 4);
        FUN_0045d674(DAT_0052e5d8);
        FUN_00437c1b();
      }
    }
  }
  return;
}


