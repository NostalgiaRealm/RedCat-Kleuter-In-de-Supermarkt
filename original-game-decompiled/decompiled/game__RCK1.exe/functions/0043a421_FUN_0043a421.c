
/* ==== FUN_0043a421 @ 0043a421 ==== 
 * signature: undefined __stdcall FUN_0043a421(int param_1, short param_2, undefined2 param_3)
 * body: 0043a421-0043a5b2
 */

void FUN_0043a421(int param_1,short param_2,undefined2 param_3)

{
  uint uVar1;
  uint *puVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  byte local_5;
  
  local_5 = 1;
  if ((((0x4c2 < *(short *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x140 +
                           *DAT_0052b1c0)) && (*(char *)(param_1 + 0x5f2b) == '\0')) &&
      (5 < param_2)) && (*(int *)(param_2 * 0x18 + 0x20 + param_1) != 0)) {
    sVar7 = param_2 + -6;
    iVar4 = sVar7 * 0x18;
    switch(param_3) {
    case 1:
      iVar6 = 1;
      break;
    case 2:
      iVar6 = 1;
      iVar4 = iVar4 + 3;
      break;
    default:
      goto switchD_0043a4ae_caseD_3;
    case 4:
    case 0x11:
    case 0x23:
    case 0x24:
      iVar6 = 4;
      iVar4 = iVar4 + 4;
      break;
    case 7:
      iVar6 = 1;
      iVar4 = iVar4 + 2;
      break;
    case 8:
      iVar6 = 2;
      iVar4 = iVar4 + 0x10;
      break;
    case 10:
    case 0x16:
    case 0x18:
      iVar6 = 1;
      iVar4 = iVar4 + 1;
      break;
    case 0xc:
      iVar6 = 1;
      iVar4 = iVar4 + 0x16;
      break;
    case 0xd:
      iVar6 = 2;
      iVar4 = iVar4 + 0xe;
      break;
    case 0xe:
      iVar6 = 2;
      iVar4 = iVar4 + 0xc;
      break;
    case 0x1b:
      iVar6 = 2;
      iVar4 = iVar4 + 0x12;
      break;
    case 0x1c:
      iVar6 = 1;
      iVar4 = iVar4 + 0x15;
      break;
    case 0x1e:
    case 0x1f:
    case 0x20:
      iVar6 = 1;
      iVar4 = iVar4 + 0x14;
    }
    iVar5 = iVar4;
    if (iVar4 < iVar6 + iVar4) {
      do {
        bVar3 = *(byte *)(param_1 + 0x2f48 + iVar5);
        if (bVar3 == 0) {
          local_5 = 0;
        }
        *(byte *)(param_1 + 0x2f48 + iVar5) = bVar3 | 2;
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6 + iVar4);
    }
    uVar1 = (int)sVar7 + 6;
    if ((int)uVar1 < 0x80) {
      puVar2 = (uint *)(((int)(uVar1 & 0xffffffe7) >> 3) + 0x2ef8 + param_1);
      *puVar2 = *puVar2 | 1 << ((char)sVar7 + 6U & 0x1f);
      if ((int)uVar1 < 0x80) {
        puVar2 = (uint *)(((int)(uVar1 & 0xffffffe7) >> 3) + 0x2f08 + param_1);
        *puVar2 = *puVar2 | 1 << ((char)sVar7 + 6U & 0x1f);
      }
    }
    *(byte *)(param_1 + 0x510c) = *(byte *)(param_1 + 0x510c) & local_5;
  }
switchD_0043a4ae_caseD_3:
  return;
}


