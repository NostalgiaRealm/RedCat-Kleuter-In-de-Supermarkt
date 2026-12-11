
/* ==== FUN_00437e78 @ 00437e78 ==== 
 * signature: undefined __stdcall FUN_00437e78(short param_1, undefined1 * param_2)
 * body: 00437e78-00437f45
 */

void FUN_00437e78(short param_1,undefined1 *param_2)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  ushort uVar5;
  
  if ((param_1 < 1) || (*(short *)(DAT_0052e5d8 + 0x2e) < param_1)) {
    param_2[1] = 0;
    *param_2 = 0;
  }
  else {
    iVar4 = param_1 * 4 + **(int **)(DAT_0052e5d8 + 0x30);
    sVar1 = *(short *)(iVar4 + -2);
    sVar2 = *(short *)(iVar4 + 2);
    if (0x104 < (int)sVar2 - (int)sVar1) {
      sVar2 = sVar1 + 0x104;
    }
    uVar5 = sVar2 - sVar1;
    FID_conflict__memcpy
              (param_2 + 1,(void *)(**(int **)(DAT_0052e5d8 + 0x34) + (int)sVar1),(int)(short)uVar5)
    ;
    param_2[uVar5 + 1] = 0;
    uVar3 = uVar5;
    if (0xfe < uVar5) {
      uVar3 = 0xff;
    }
    *param_2 = (char)uVar3;
    sVar2 = 1;
    if (0 < (short)uVar5) {
      do {
        if (param_2[sVar2] == '\r') {
          uVar3 = sVar2 - 1;
          param_2[uVar3 + 1] = 0;
          if (0xfe < uVar3) {
            uVar3 = 0xff;
          }
          *param_2 = (char)uVar3;
          return;
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 <= (short)uVar5);
    }
  }
  return;
}


