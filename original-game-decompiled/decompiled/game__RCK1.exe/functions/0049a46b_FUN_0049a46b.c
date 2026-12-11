
/* ==== FUN_0049a46b @ 0049a46b ==== 
 * signature: undefined2 __stdcall FUN_0049a46b(short param_1)
 * body: 0049a46b-0049a4ed
 */

undefined2 FUN_0049a46b(short param_1)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  
  uVar3 = 1;
  if (*(short *)(DAT_0052e5d8 + 0x2e) != 0) {
    iVar4 = FUN_00437e3e(*(short *)(DAT_0052f752 + 0x5f1a));
    sVar1 = *(short *)(DAT_0052e5d8 + 0x2e);
    sVar2 = (short)iVar4;
    if ((sVar1 < sVar2) ||
       (*(short *)(**(int **)(DAT_0052e5d8 + 0x30) + -4 + sVar2 * 4) !=
        *(short *)(DAT_0052f752 + 0x5f1a))) {
      sVar2 = sVar2 + -1;
    }
    sVar2 = param_1 + sVar2;
    if (sVar2 < 1) {
      sVar2 = 1;
    }
    if (sVar1 < sVar2) {
      sVar2 = sVar1;
    }
    uVar3 = *(undefined2 *)(**(int **)(DAT_0052e5d8 + 0x30) + -4 + sVar2 * 4);
  }
  return uVar3;
}


