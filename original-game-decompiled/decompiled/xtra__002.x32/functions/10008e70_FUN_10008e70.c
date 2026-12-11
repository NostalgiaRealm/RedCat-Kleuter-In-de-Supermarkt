
/* ==== FUN_10008e70 @ 10008e70 ==== 
 * signature: undefined4 __cdecl FUN_10008e70(DWORD * param_1)
 * body: 10008e70-10008f6f;10008f73-10009047
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10008f70-10008f72
 */

undefined4 __cdecl FUN_10008e70(DWORD *param_1)

{
  DWORD *pDVar1;
  bool bVar2;
  DWORD *pDVar3;
  DWORD *pDVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 *puVar9;
  bool bVar10;
  DWORD local_4;
  
  pDVar3 = param_1;
  bVar2 = false;
  pDVar4 = param_1;
  switch(param_1) {
  case (DWORD *)0x2:
    puVar9 = &DAT_10014238;
    bVar2 = true;
    pcVar8 = DAT_10014238;
    break;
  default:
    return 0xffffffff;
  case (DWORD *)0x4:
  case (DWORD *)0x8:
  case (DWORD *)0xb:
    pDVar4 = FUN_10006120();
    uVar5 = FUN_10009080((int)param_1,pDVar4[0x14]);
    puVar9 = (undefined4 *)(uVar5 + 8);
    pcVar8 = (code *)*puVar9;
    break;
  case (DWORD *)0xf:
    puVar9 = &DAT_10014244;
    bVar2 = true;
    pcVar8 = DAT_10014244;
    break;
  case (DWORD *)0x15:
    puVar9 = &DAT_1001423c;
    bVar2 = true;
    pcVar8 = DAT_1001423c;
    break;
  case (DWORD *)0x16:
    puVar9 = &DAT_10014240;
    bVar2 = true;
    pcVar8 = DAT_10014240;
  }
  if (bVar2) {
    FUN_10006410(1);
  }
  if (pcVar8 == (code *)0x1) {
    if (!bVar2) {
      return 0;
    }
    FUN_10006490(1);
    return 0;
  }
  if (pcVar8 == (code *)0x0) {
    if (bVar2) {
      FUN_10006490(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == (DWORD *)0x8) || (param_1 == (DWORD *)0xb)) || (param_1 == (DWORD *)0x4)) {
    pDVar1 = (DWORD *)pDVar4[0x15];
    bVar10 = param_1 == (DWORD *)0x8;
    pDVar4[0x15] = 0;
    param_1 = pDVar1;
    if (bVar10) {
      local_4 = pDVar4[0x16];
      pDVar4[0x16] = 0x8c;
      goto LAB_10008fa3;
    }
  }
  else {
LAB_10008fa3:
    if (pDVar3 == (DWORD *)0x8) {
      if (DAT_10012ca8 < DAT_10012cac + DAT_10012ca8) {
        iVar7 = DAT_10012ca8 * 0xc;
        iVar6 = DAT_10012ca8;
        do {
          iVar6 = iVar6 + 1;
          *(undefined4 *)(pDVar4[0x14] + 8 + iVar7) = 0;
          iVar7 = iVar7 + 0xc;
        } while (iVar6 < DAT_10012cac + DAT_10012ca8);
      }
      goto LAB_10008fe8;
    }
  }
  *puVar9 = 0;
LAB_10008fe8:
  if (bVar2) {
    FUN_10006490(1);
  }
  if (pDVar3 == (DWORD *)0x8) {
    (*pcVar8)(8,pDVar4[0x16]);
  }
  else {
    (*pcVar8)(pDVar3);
    if ((pDVar3 != (DWORD *)0xb) && (pDVar3 != (DWORD *)0x4)) {
      return 0;
    }
  }
  pDVar4[0x15] = (DWORD)param_1;
  if (pDVar3 == (DWORD *)0x8) {
    pDVar4[0x16] = local_4;
  }
  return 0;
}


