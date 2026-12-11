
/* ==== FUN_0042e5a0 @ 0042e5a0 ==== 
 * signature: undefined __stdcall FUN_0042e5a0(int param_1)
 * body: 0042e5a0-0042e82b
 */

void FUN_0042e5a0(int param_1)

{
  char *pcVar1;
  short sVar2;
  short sVar3;
  HPEN h;
  HGDIOBJ h_00;
  int iVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  undefined4 *puVar8;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  
  pcVar1 = (char *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x1c) == 0) {
    sVar2 = (short)(*(short *)(param_1 + 0x42) + 1 >> 1);
    sVar5 = (short)(*(short *)(param_1 + 0x44) + 1 >> 1);
    sVar3 = sVar5;
    if (*(short *)(param_1 + 0x42) < *(short *)(param_1 + 0x44)) {
      sVar3 = sVar2;
    }
    iVar6 = (int)sVar3 / (int)(uint)*(byte *)(param_1 + 0x12);
    sVar3 = (short)iVar6;
    if (iVar6 < 2) {
      sVar3 = 1;
    }
    *(short *)(param_1 + 0x3c) = sVar3;
    *(short *)(param_1 + 0x46) = sVar2 % sVar3;
    *(short *)(param_1 + 0x48) = sVar5 % sVar3;
    *(short *)(param_1 + 0x4a) = sVar2 / sVar3;
    *(short *)(param_1 + 0x4c) = sVar5 / sVar3;
    sVar3 = 0;
    do {
      iVar6 = (int)sVar3;
      sVar3 = sVar3 + 1;
      *(undefined2 *)(param_1 + 0x52 + iVar6 * 8) = 0xffff;
    } while (sVar3 < 3);
    FUN_0042cdcd(param_1);
    *(undefined4 *)(param_1 + 0x20) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 1;
    return;
  }
  puVar8 = (undefined4 *)(param_1 + 4);
  h = CreatePen(2,1,0xffffff);
  h_00 = SelectObject((HDC)*puVar8,h);
  iVar6 = SetROP2((HDC)*puVar8,7);
  local_a = 0;
  sVar3 = (short)(*(short *)(param_1 + 0x42) + 1 >> 1);
  sVar2 = (short)(*(short *)(param_1 + 0x44) + 1 >> 1);
  while( true ) {
    *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + *(short *)(param_1 + 0x4a);
    sVar5 = *(short *)(param_1 + 0x48) + *(short *)(param_1 + 0x4c);
    *(short *)(param_1 + 0x48) = sVar5;
    local_c = *(short *)(param_1 + 0x46);
    if (sVar3 <= local_c) break;
    if (*pcVar1 == '/') {
      local_10 = (*(short *)(param_1 + 0x28) - local_c) + sVar3;
      local_c = *(short *)(param_1 + 0x28) + local_c + sVar3;
      local_e = (*(short *)(param_1 + 0x2c) - sVar5) + sVar2;
      sVar7 = *(short *)(param_1 + 0x2c) + sVar5 + sVar2;
    }
    else {
      local_10 = (short)*(undefined4 *)(param_1 + 0x28) + local_c;
      local_c = (short)*(undefined4 *)(param_1 + 0x30) - local_c;
      sVar7 = (short)*(undefined4 *)(param_1 + 0x34) - sVar5;
      local_e = (short)*(undefined4 *)(param_1 + 0x2c) + sVar5;
    }
    if (*(short *)(param_1 + 0x52) != -1) {
      FUN_0042e546((HDC)*puVar8,*(short *)(param_1 + 0x52),*(short *)(param_1 + 0x54),
                   *(short *)(param_1 + 0x56),*(short *)(param_1 + 0x58));
    }
    sVar5 = 0;
    do {
      local_8 = 0;
      do {
        iVar4 = (int)local_8;
        local_8 = local_8 + 1;
        iVar4 = iVar4 + sVar5 * 4;
        *(undefined2 *)(pcVar1 + iVar4 * 2 + 0x42) = *(undefined2 *)(param_1 + 0x5a + iVar4 * 2);
      } while (local_8 < 4);
      sVar5 = sVar5 + 1;
    } while (sVar5 < 2);
    *(short *)(param_1 + 0x62) = local_10;
    *(short *)(param_1 + 100) = local_e;
    *(short *)(param_1 + 0x66) = local_c + -1;
    *(short *)(param_1 + 0x68) = sVar7 + -1;
    FUN_0042e546((HDC)*puVar8,*(short *)(param_1 + 0x62),*(short *)(param_1 + 100),
                 *(short *)(param_1 + 0x66),sVar7 + -1);
    local_a = local_a + 1;
    if (*(short *)(param_1 + 0x40) <= local_a) goto LAB_0042e802;
  }
  sVar3 = 0;
  do {
    iVar4 = (int)sVar3;
    sVar2 = *(short *)(param_1 + 0x52 + iVar4 * 8);
    if (sVar2 != -1) {
      FUN_0042e546((HDC)*puVar8,sVar2,*(short *)(pcVar1 + iVar4 * 8 + 0x44),
                   *(short *)(pcVar1 + iVar4 * 8 + 0x46),*(short *)(pcVar1 + iVar4 * 8 + 0x48));
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 3);
  *(undefined4 *)(param_1 + 0x18) = 0;
LAB_0042e802:
  SetROP2((HDC)*puVar8,(int)(short)iVar6);
  SelectObject((HDC)*puVar8,h_00);
  DeleteObject(h);
  return;
}


