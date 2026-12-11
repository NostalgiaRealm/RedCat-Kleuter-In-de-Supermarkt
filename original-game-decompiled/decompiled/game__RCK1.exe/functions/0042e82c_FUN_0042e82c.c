
/* ==== FUN_0042e82c @ 0042e82c ==== 
 * signature: undefined __stdcall FUN_0042e82c(int param_1)
 * body: 0042e82c-0042e908
 */

void FUN_0042e82c(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar1 = (ushort *)(param_1 + 0x4a);
    *puVar1 = (ushort)*(byte *)(param_1 + 0x12);
    uVar2 = (int)*(short *)(param_1 + 0x44) / 0xc;
    sVar4 = (short)uVar2;
    *(short *)(param_1 + 0x4c) = sVar4;
    *(short *)(param_1 + 0x46) =
         (short)((int)((uint)(ushort)(sVar4 >> 0xf) << 0x10 | uVar2 & 0xffff) % (int)(short)*puVar1)
    ;
    *(undefined2 *)(param_1 + 0x4e) = 0;
    *(undefined2 *)(param_1 + 0x38) = 0;
    *(undefined2 *)(param_1 + 0x3a) = 1;
    *(short *)(param_1 + 0x3c) = *(short *)(param_1 + 0x4c) / (short)*puVar1;
    FUN_0042cdcd(param_1);
    *(undefined4 *)(param_1 + 0x1c) = 1;
  }
  else {
    sVar4 = 0;
    do {
      sVar3 = *(short *)(param_1 + 0x38) + *(short *)(param_1 + 0x3a);
      *(short *)(param_1 + 0x38) = sVar3;
      if (*(short *)(param_1 + 0x3c) < sVar3) {
        *(undefined4 *)(param_1 + 0x18) = 0;
        return;
      }
      *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + *(short *)(param_1 + 0x4a);
      sVar3 = *(short *)(param_1 + 0x4e);
      if ((int)sVar3 < *(int *)(param_1 + 0x34)) {
        do {
          FUN_0042c948(param_1,*(int *)(param_1 + 0x28),(int)sVar3,(int)*(short *)(param_1 + 0x42),
                       (int)*(short *)(param_1 + 0x46) - (int)*(short *)(param_1 + 0x4e),
                       *(int *)(param_1 + 0x28),(int)sVar3,0xcc0020);
          sVar3 = sVar3 + *(short *)(param_1 + 0x4c);
        } while ((int)sVar3 < *(int *)(param_1 + 0x34));
      }
      sVar4 = sVar4 + 1;
      *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_1 + 0x46);
    } while (sVar4 < *(short *)(param_1 + 0x40));
  }
  return;
}


