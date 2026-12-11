
/* ==== FUN_0043f334 @ 0043f334 ==== 
 * signature: undefined __stdcall FUN_0043f334(ushort param_1, short param_2)
 * body: 0043f334-0043f4da
 */

void FUN_0043f334(ushort param_1,short param_2)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int local_18;
  uint local_8;
  
  bVar6 = false;
  local_8 = 0;
  if (param_1 < *(ushort *)(DAT_00533aa0 + 4)) {
    iVar9 = (uint)param_1 * 0x124 + 6 + DAT_00533aa0;
    piVar1 = (int *)((uint)param_1 * 0x20 + 0x926 + DAT_00533aa0);
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      uVar8 = FUN_0043f1ae(param_1,&local_8);
      cVar7 = FUN_0043d0b7(iVar9);
      if (cVar7 == '\0') {
        if ((uint)piVar1[4] < local_8) {
          if (*piVar1 != 0) {
            puVar5 = (uint *)(piVar1 + 1);
            do {
              uVar4 = *puVar5;
              puVar2 = *(uint **)*piVar1;
              if ((*puVar2 <= uVar4) || ((uint)piVar1[3] < puVar2[uVar4 * 9 + 1])) break;
              FUN_0042ee7c(param_2,uVar4,piVar1[7],(byte *)(puVar2 + uVar4 * 9 + 2));
              piVar1[6] = *puVar5 + 1;
              *puVar5 = *puVar5 + 1;
            } while (*piVar1 != 0);
          }
          uVar4 = piVar1[1];
          piVar1[1] = 0;
          if (*piVar1 != 0) {
            iVar9 = 0;
            do {
              if ((**(uint **)*piVar1 <= (uint)piVar1[1]) ||
                 ((uint)piVar1[2] <= *(uint *)((int)*(uint **)*piVar1 + iVar9 + 4))) break;
              iVar9 = iVar9 + 0x24;
              piVar1[1] = piVar1[1] + 1;
            } while (*piVar1 != 0);
          }
          uVar3 = piVar1[1];
          iVar9 = piVar1[4];
          piVar1[4] = iVar9 + 1U;
          if (iVar9 + 1U < local_8) {
            do {
              if (uVar3 < uVar4) {
                local_18 = uVar3 * 0x24;
                uVar10 = uVar3;
                do {
                  FUN_0042ee7c(param_2,uVar10,piVar1[7],(byte *)(*(int *)*piVar1 + local_18 + 8));
                  local_18 = local_18 + 0x24;
                  uVar10 = uVar10 + 1;
                  piVar1[6] = uVar10;
                } while (uVar10 < uVar4);
              }
              iVar9 = piVar1[4];
              piVar1[4] = iVar9 + 1U;
            } while (iVar9 + 1U < local_8);
          }
        }
      }
      else {
        bVar6 = true;
      }
      iVar9 = *piVar1;
      while (iVar9 != 0) {
        uVar4 = piVar1[1];
        puVar5 = *(uint **)*piVar1;
        if ((*puVar5 <= uVar4) || ((!bVar6 && (uVar8 < puVar5[uVar4 * 9 + 1])))) break;
        FUN_0042ee7c(param_2,uVar4,piVar1[7],(byte *)(puVar5 + uVar4 * 9 + 2));
        piVar1[6] = piVar1[1] + 1;
        piVar1[1] = piVar1[1] + 1;
        iVar9 = *piVar1;
      }
      if (bVar6) {
        *piVar1 = 0;
      }
      piVar1[5] = uVar8;
      piVar1[4] = local_8;
    }
  }
  return;
}


