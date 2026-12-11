
/* ==== FUN_0042cdf6 @ 0042cdf6 ==== 
 * signature: undefined __stdcall FUN_0042cdf6(int param_1)
 * body: 0042cdf6-0042cf22
 */

void FUN_0042cdf6(int param_1)

{
  byte *pbVar1;
  short *psVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  short local_2;
  
  pbVar1 = (byte *)(param_1 + 0x12);
  *(ushort *)(param_1 + 0x4c) = (ushort)*pbVar1;
  *(ushort *)(param_1 + 0x4a) = (ushort)*pbVar1;
  *(undefined2 *)(param_1 + 0x50) = 0;
  *(undefined2 *)(param_1 + 0x4e) = 0;
  switch(*(undefined1 *)(param_1 + 0x10)) {
  case 1:
  case 2:
  case 0xb:
  case 0xc:
  case 0x11:
  case 0x15:
  case 0x20:
  case 0x21:
    iVar4 = (int)*(short *)(param_1 + 0x42) / (int)(uint)*pbVar1;
    if (iVar4 < 2) {
      iVar4 = 1;
    }
    local_2 = (short)iVar4;
    *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x42) % local_2;
    break;
  case 3:
  case 4:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x13:
  case 0x1d:
  case 0x22:
    iVar4 = (int)*(short *)(param_1 + 0x44) / (int)(uint)*pbVar1;
    if (iVar4 < 2) {
      iVar4 = 1;
    }
    local_2 = (short)iVar4;
    *(short *)(param_1 + 0x48) = *(short *)(param_1 + 0x44) % local_2;
    break;
  default:
    break;
  case 0x10:
  case 0x12:
  case 0x14:
  case 0x16:
  case 0x1e:
  case 0x1f:
  case 0x23:
  case 0x24:
    sVar3 = *(short *)(param_1 + 0x42);
    psVar2 = (short *)(param_1 + 0x44);
    if (sVar3 < *psVar2) {
      uVar5 = (int)sVar3 / (int)(uint)*pbVar1;
      if ((int)uVar5 < 2) {
        uVar5 = 1;
      }
      uVar5 = uVar5 & 0xffff;
    }
    else {
      uVar5 = (int)*psVar2 / (int)(uint)*pbVar1;
      if ((int)uVar5 < 2) {
        uVar5 = 1;
      }
    }
    local_2 = (short)uVar5;
    *(short *)(param_1 + 0x4a) = sVar3 / local_2;
    *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x42) % local_2;
    *(short *)(param_1 + 0x4c) = *psVar2 / local_2;
    *(short *)(param_1 + 0x48) = *psVar2 % local_2;
  }
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined2 *)(param_1 + 0x3a) = 1;
  *(short *)(param_1 + 0x3c) = local_2;
  FUN_0042cdcd(param_1);
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return;
}


