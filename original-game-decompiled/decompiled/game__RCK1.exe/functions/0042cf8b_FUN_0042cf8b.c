
/* ==== FUN_0042cf8b @ 0042cf8b ==== 
 * signature: undefined __stdcall FUN_0042cf8b(int param_1)
 * body: 0042cf8b-0042d0d5
 */

void FUN_0042cf8b(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short local_2;
  
  pbVar1 = (byte *)(param_1 + 0x12);
  *(ushort *)(param_1 + 0x4c) = (ushort)*pbVar1;
  *(ushort *)(param_1 + 0x4a) = (ushort)*pbVar1;
  *(undefined2 *)(param_1 + 0x50) = 0;
  *(undefined2 *)(param_1 + 0x4e) = 0;
  bVar2 = *(byte *)(param_1 + 0x10);
  if (4 < bVar2) {
    sVar5 = (short)(*(short *)(param_1 + 0x42) + 1 >> 1);
    if (bVar2 < 7) {
      iVar4 = (int)(sVar5 + -1 + (uint)*pbVar1) / (int)(uint)*pbVar1;
      if (iVar4 < 2) {
        iVar4 = 1;
      }
      local_2 = (short)iVar4;
      *(short *)(param_1 + 0x4a) = sVar5 / local_2;
      *(short *)(param_1 + 0x46) = sVar5 % local_2;
    }
    else if (6 < bVar2) {
      sVar6 = (short)(*(short *)(param_1 + 0x44) + 1 >> 1);
      if (bVar2 < 9) {
        iVar4 = (int)(sVar6 + -1 + (uint)*pbVar1) / (int)(uint)*pbVar1;
        if (iVar4 < 2) {
          iVar4 = 1;
        }
        local_2 = (short)iVar4;
        *(short *)(param_1 + 0x4c) = sVar6 / local_2;
        *(short *)(param_1 + 0x48) = sVar6 % local_2;
      }
      else if ((8 < bVar2) && (bVar2 < 0xb)) {
        sVar3 = sVar6;
        if (*(short *)(param_1 + 0x42) < *(short *)(param_1 + 0x44)) {
          sVar3 = sVar5;
        }
        iVar4 = (int)(sVar3 + -1 + (uint)*pbVar1) / (int)(uint)*pbVar1;
        if (iVar4 < 2) {
          iVar4 = 1;
        }
        local_2 = (short)iVar4;
        *(short *)(param_1 + 0x4a) = sVar5 / local_2;
        *(short *)(param_1 + 0x46) = sVar5 % local_2;
        *(short *)(param_1 + 0x4c) = sVar6 / local_2;
        *(short *)(param_1 + 0x48) = sVar6 % local_2;
      }
    }
  }
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined2 *)(param_1 + 0x3a) = 1;
  *(short *)(param_1 + 0x3c) = local_2;
  FUN_0042cdcd(param_1);
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return;
}


