
/* ==== FUN_0042e9e6 @ 0042e9e6 ==== 
 * signature: undefined __stdcall FUN_0042e9e6(int param_1)
 * body: 0042e9e6-0042ebae
 */

void FUN_0042e9e6(int param_1)

{
  ushort *puVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short local_a;
  short local_8;
  short local_6;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar1 = (ushort *)(param_1 + 0x4a);
    psVar2 = (short *)(param_1 + 0x4c);
    *puVar1 = (ushort)*(byte *)(param_1 + 0x12);
    sVar4 = (short)((int)((int)*(short *)(param_1 + 0x42) +
                         ((int)*(short *)(param_1 + 0x42) >> 0x1f & 0xfU)) >> 4);
    *psVar2 = sVar4;
    if ((int)sVar4 < (short)*puVar1 * 2) {
      *psVar2 = *puVar1 * 2;
    }
    *(short *)(param_1 + 0x46) = *psVar2 % (short)*puVar1;
    *(short *)(param_1 + 0x48) = (short)*(undefined4 *)(param_1 + 0x2c) - *psVar2;
    *(undefined2 *)(param_1 + 0x38) = 0;
    *(undefined2 *)(param_1 + 0x3a) = 1;
    *(short *)(param_1 + 0x3c) = (short)((*psVar2 * 2) / (int)(short)*puVar1);
    FUN_0042cdcd(param_1);
    *(undefined4 *)(param_1 + 0x1c) = 1;
  }
  else {
    local_a = 0;
    do {
      sVar4 = *(short *)(param_1 + 0x38) + *(short *)(param_1 + 0x3a);
      *(short *)(param_1 + 0x38) = sVar4;
      if (*(short *)(param_1 + 0x3c) < sVar4) {
        *(undefined4 *)(param_1 + 0x18) = 0;
        return;
      }
      local_6 = 0;
      sVar4 = *(short *)(param_1 + 0x48);
      if ((int)sVar4 < *(int *)(param_1 + 0x34)) {
        do {
          if (local_6 == 0) {
            local_6 = *(short *)(param_1 + 0x4c);
          }
          else {
            local_6 = 0;
          }
          if ((*(int *)(param_1 + 0x2c) <= (int)sVar4) &&
             (sVar6 = (short)*(undefined4 *)(param_1 + 0x28) + local_6,
             (int)sVar6 < *(int *)(param_1 + 0x30))) {
            do {
              sVar5 = *(short *)(param_1 + 0x4c);
              if (*(int *)(param_1 + 0x30) < (int)sVar5 + (int)sVar6) {
                sVar5 = (short)*(undefined4 *)(param_1 + 0x30) - sVar6;
              }
              sVar3 = *(short *)(param_1 + 0x4a);
              local_8 = *(short *)(param_1 + 0x46) + sVar3;
              if (*(int *)(param_1 + 0x34) <
                  (int)*(short *)(param_1 + 0x46) + (int)sVar3 + (int)sVar4) {
                local_8 = (local_8 - sVar4) +
                          (((short)*(int *)(param_1 + 0x34) - *(short *)(param_1 + 0x46)) - sVar3);
              }
              FUN_0042c948(param_1,(int)sVar6,(int)sVar4,(int)sVar5,(int)local_8,(int)sVar6,
                           (int)sVar4,0xcc0020);
              sVar6 = sVar6 + *(short *)(param_1 + 0x4c) * 2;
            } while ((int)sVar6 < *(int *)(param_1 + 0x30));
          }
          sVar4 = sVar4 + *(short *)(param_1 + 0x4c);
        } while ((int)sVar4 < *(int *)(param_1 + 0x34));
      }
      *(short *)(param_1 + 0x48) =
           *(short *)(param_1 + 0x48) + *(short *)(param_1 + 0x4a) + *(short *)(param_1 + 0x46);
      *(undefined2 *)(param_1 + 0x46) = 0;
      local_a = local_a + 1;
    } while (local_a < *(short *)(param_1 + 0x40));
  }
  return;
}


