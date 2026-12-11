
/* ==== FUN_0043a333 @ 0043a333 ==== 
 * signature: undefined __stdcall FUN_0043a333(int param_1, short param_2)
 * body: 0043a333-0043a420
 */

void FUN_0043a333(int param_1,short param_2)

{
  uint uVar1;
  uint *puVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  bool bVar8;
  undefined1 local_1;
  
  local_1 = 1;
  sVar7 = param_2 + -6;
  if (-1 < sVar7) {
    uVar1 = (int)sVar7 + 6;
    cVar4 = (char)sVar7;
    if (((int)uVar1 < 0x80) &&
       (puVar2 = (uint *)(((int)(uVar1 & 0xffffffe7) >> 3) + 0x2f08 + param_1),
       *puVar2 = *puVar2 & ~(1 << (cVar4 + 6U & 0x1f)), (int)uVar1 < 0x80)) {
      bVar8 = (*(uint *)(((int)(uVar1 & 0xffffffe7) >> 3) + 0x2f18 + param_1) &
              1 << (cVar4 + 6U & 0x1f)) != 0;
    }
    else {
      bVar8 = false;
    }
    if ((!bVar8) && ((int)uVar1 < 0x80)) {
      puVar2 = (uint *)(((int)(uVar1 & 0xffffffe7) >> 3) + 0x2ef8 + param_1);
      *puVar2 = *puVar2 & ~(1 << (cVar4 + 6U & 0x1f));
    }
    iVar6 = sVar7 * 0x18;
    iVar5 = (sVar7 + 1) * 0x18;
    if (iVar5 + sVar7 * -0x18 != 0 && iVar6 <= iVar5) {
      do {
        bVar3 = *(byte *)(param_1 + 0x2f48 + iVar6);
        if ((bVar3 != 0) && ((bVar3 & 0xfd) == 0)) {
          local_1 = 0;
        }
        *(byte *)(param_1 + 0x2f48 + iVar6) = bVar3 & 0xfd;
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar5);
    }
    *(byte *)(param_1 + 0x510c) = *(byte *)(param_1 + 0x510c) & local_1;
  }
  return;
}


