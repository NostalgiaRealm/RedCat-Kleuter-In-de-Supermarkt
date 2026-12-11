
/* ==== FUN_0042d185 @ 0042d185 ==== 
 * signature: undefined __stdcall FUN_0042d185(int param_1, short param_2)
 * body: 0042d185-0042d324
 */

void FUN_0042d185(int param_1,short param_2)

{
  ushort *puVar1;
  short *psVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  
  iVar7 = (int)*(short *)(param_1 + 0x42) * (int)*(short *)(param_1 + 0x44);
  sVar4 = FUN_0042d157(param_1);
  puVar1 = (ushort *)(param_1 + 0x4a);
  bVar3 = *(byte *)(param_1 + 0x12);
  *(ushort *)(param_1 + 0x4c) = (ushort)bVar3;
  *puVar1 = (ushort)bVar3;
  if (param_2 == 0) {
    sVar4 = *(short *)(param_1 + 0x42);
    sVar5 = *(short *)(param_1 + 0x44);
    if (sVar5 <= sVar4) {
      sVar5 = sVar5 / *(short *)(param_1 + 0x4c);
      if (sVar5 < 2) {
        sVar5 = 1;
      }
      *puVar1 = sVar4 / sVar5;
      goto LAB_0042d29f;
    }
    sVar4 = sVar4 / (short)(ushort)bVar3;
    if (sVar4 < 2) {
      sVar4 = 1;
    }
    uVar6 = sVar5 / sVar4;
  }
  else {
    if (param_2 == 1) goto LAB_0042d29f;
    if (param_2 == 2) {
      *puVar1 = *(ushort *)(param_1 + 0x42);
      goto LAB_0042d29f;
    }
    if (param_2 == 3) {
      uVar6 = *(ushort *)(param_1 + 0x44);
    }
    else {
      if (param_2 == 4) {
        *puVar1 = (ushort)((int)(uint)(ushort)bVar3 / (int)sVar4);
      }
      else if (param_2 != 5) {
        return;
      }
      if ((-1 < iVar7 + -0x10000) && ((short)*puVar1 < 3)) {
        *puVar1 = 3;
      }
      if ((-1 < iVar7 + -0x1000) && ((short)*puVar1 < 2)) {
        *puVar1 = 2;
      }
      if ((short)*puVar1 < 1) {
        *puVar1 = 1;
      }
      if (*(byte *)(param_1 + 0x11) < 2) {
        *puVar1 = *puVar1 << 1;
      }
      uVar6 = *puVar1;
    }
  }
  *(ushort *)(param_1 + 0x4c) = uVar6;
LAB_0042d29f:
  *(undefined2 *)(param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x48) = 0;
  *(short *)(param_1 + 0x4e) =
       (short)((*(short *)(param_1 + 0x42) + -1 + (int)(short)*puVar1) / (int)(short)*puVar1);
  psVar2 = (short *)(param_1 + 0x50);
  *psVar2 = (short)((*(short *)(param_1 + 0x44) + -1 + (int)*(short *)(param_1 + 0x4c)) /
                   (int)*(short *)(param_1 + 0x4c));
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined2 *)(param_1 + 0x3a) = 1;
  if (*(short *)(param_1 + 0x4e) < *psVar2) {
    *(short *)(param_1 + 0x3c) = *psVar2;
    sVar4 = *(short *)(param_1 + 0x4e);
  }
  else {
    *(short *)(param_1 + 0x3c) = *(short *)(param_1 + 0x4e);
    sVar4 = *psVar2;
  }
  *(short *)(param_1 + 0x3e) = sVar4;
  FUN_0042ca50((undefined4 *)(param_1 + 0x6c),*(short *)(param_1 + 0x4e),*psVar2);
  FUN_0042cdcd(param_1);
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return;
}


