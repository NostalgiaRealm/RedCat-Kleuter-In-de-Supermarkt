
/* ==== FUN_0043a1f5 @ 0043a1f5 ==== 
 * signature: undefined __stdcall FUN_0043a1f5(int param_1, short param_2, char param_3)
 * body: 0043a1f5-0043a332
 */

void FUN_0043a1f5(int param_1,short param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint *puVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  byte local_1;
  
  local_1 = 1;
  sVar8 = param_2 + -6;
  iVar2 = param_1 + 0x2f48;
  if (-1 < sVar8) {
    uVar1 = (int)sVar8 + 6;
    cVar5 = (char)sVar8;
    if (param_3 == '\0') {
      if (((int)uVar1 < 0x80) &&
         (puVar4 = (uint *)(((int)(uVar1 & 0xffffffe7) >> 3) + 0x2f18 + param_1),
         *puVar4 = *puVar4 & ~(1 << (cVar5 + 6U & 0x1f)), (int)uVar1 < 0x80)) {
        puVar4 = (uint *)(((int)(uVar1 & 0xffffffe7) >> 3) + 0x2ef8 + param_1);
        *puVar4 = *puVar4 & ~(1 << (cVar5 + 6U & 0x1f));
      }
      iVar6 = sVar8 * 0x18;
      iVar9 = (sVar8 + 1) * 0x18;
      if (iVar9 + sVar8 * -0x18 != 0 && iVar6 <= iVar9) {
        do {
          if (*(char *)(iVar2 + iVar6) != '\0') {
            local_1 = 0;
            *(undefined1 *)(iVar2 + iVar6) = 0;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar9);
      }
    }
    else {
      if (((int)uVar1 < 0x80) &&
         (puVar4 = (uint *)(((int)(uVar1 & 0xffffffe7) >> 3) + 0x2ef8 + param_1),
         *puVar4 = *puVar4 | 1 << (cVar5 + 6U & 0x1f), (int)uVar1 < 0x80)) {
        puVar4 = (uint *)(((int)(uVar1 & 0xffffffe7) >> 3) + 0x2f18 + param_1);
        *puVar4 = *puVar4 | 1 << (cVar5 + 6U & 0x1f);
      }
      iVar7 = sVar8 * 0x18;
      iVar6 = (sVar8 + 1) * 0x18;
      iVar9 = iVar7;
      if (iVar6 + sVar8 * -0x18 != 0 && iVar7 <= iVar6) {
        do {
          if (*(byte *)(iVar2 + iVar9) == 0) {
            local_1 = 0;
          }
          *(byte *)(iVar2 + iVar9) = *(byte *)(iVar2 + iVar9) | 1;
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar6);
      }
      pbVar3 = (byte *)(iVar2 + iVar7 + 8);
      *pbVar3 = *pbVar3 & 0xfe;
      pbVar3 = (byte *)(iVar2 + iVar7 + 9);
      *pbVar3 = *pbVar3 & 0xfe;
      pbVar3 = (byte *)(iVar2 + iVar7 + 10);
      *pbVar3 = *pbVar3 & 0xfe;
      pbVar3 = (byte *)(param_1 + 0x2f49 + iVar7 + 10);
      *pbVar3 = *pbVar3 & 0xfe;
    }
    *(byte *)(param_1 + 0x510c) = *(byte *)(param_1 + 0x510c) & local_1;
  }
  return;
}


