
/* ==== FUN_004019a9 @ 004019a9 ==== 
 * signature: int __stdcall FUN_004019a9(void)
 * body: 004019a9-00401d20
 */

int FUN_004019a9(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint local_51c [316];
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int *local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_0040545c;
  local_c = DAT_0040544c;
  FUN_00401d21(5,&local_8,&local_c);
  uVar4 = (local_8 & 0x1f) + 0x101;
  FUN_00401d6d(5,&local_8,(int *)&local_c);
  FUN_00401d21(5,&local_8,&local_c);
  uVar6 = (local_8 & 0x1f) + 1;
  local_18 = uVar6;
  FUN_00401d6d(5,&local_8,(int *)&local_c);
  FUN_00401d21(4,&local_8,&local_c);
  uVar5 = (local_8 & 0xf) + 4;
  FUN_00401d6d(4,&local_8,(int *)&local_c);
  if ((uVar4 < 0x11f) && (uVar6 < 0x1f)) {
    uVar1 = 0;
    if (uVar5 == 0) {
LAB_00401aac:
      piVar3 = &DAT_00405004 + uVar1;
      do {
        iVar2 = *piVar3;
        piVar3 = piVar3 + 1;
        local_51c[iVar2] = 0;
      } while (piVar3 < &DAT_00405050);
    }
    else {
      local_14 = &DAT_00405004;
      local_2c = uVar5;
      local_24 = uVar5;
      do {
        FUN_00401d21(3,&local_8,&local_c);
        local_51c[*local_14] = local_8 & 7;
        FUN_00401d6d(3,&local_8,(int *)&local_c);
        local_14 = local_14 + 1;
        local_2c = local_2c - 1;
      } while (local_2c != 0);
      local_2c = 0;
      uVar1 = local_24;
      if (uVar5 < 0x13) goto LAB_00401aac;
    }
    local_1c = 7;
    iVar2 = FUN_00401160(0x13,0x13,local_51c,0,0,&local_10,&local_1c);
    if (iVar2 == 0) {
      local_14 = (int *)0x0;
      uVar5 = 0;
      local_24 = (uint)*(ushort *)(&DAT_00405148 + local_1c * 2);
      if (uVar6 + uVar4 != 0) {
        do {
          FUN_00401d21(local_1c,&local_8,&local_c);
          local_20 = local_10 + (local_24 & local_8) * 8;
          FUN_00401d6d((uint)*(byte *)(local_20 + 6),&local_8,(int *)&local_c);
          piVar3 = (int *)(uint)*(ushort *)(local_20 + 4);
          if (piVar3 < (int *)0x10) {
            local_51c[uVar5] = (uint)piVar3;
            uVar5 = uVar5 + 1;
            local_14 = piVar3;
          }
          else if (piVar3 == (int *)0x10) {
            FUN_00401d21(2,&local_8,&local_c);
            iVar2 = (local_8 & 3) + 3;
            FUN_00401d6d(2,&local_8,(int *)&local_c);
            piVar3 = local_14;
            uVar1 = uVar5 + iVar2;
            if (local_18 + uVar4 < uVar1) goto LAB_00401d19;
            uVar6 = local_18;
            if (iVar2 != 0) {
              puVar7 = local_51c + uVar5;
              for (; uVar5 = uVar1, uVar6 = local_18, iVar2 != 0; iVar2 = iVar2 + -1) {
                *puVar7 = (uint)piVar3;
                puVar7 = puVar7 + 1;
              }
            }
          }
          else {
            if (piVar3 == (int *)0x11) {
              FUN_00401d21(3,&local_8,&local_c);
              iVar2 = (local_8 & 7) + 3;
              iVar8 = 3;
            }
            else {
              FUN_00401d21(7,&local_8,&local_c);
              iVar2 = (local_8 & 0x7f) + 0xb;
              iVar8 = 7;
            }
            FUN_00401d6d(iVar8,&local_8,(int *)&local_c);
            uVar6 = uVar5 + iVar2;
            if (local_18 + uVar4 < uVar6) goto LAB_00401d19;
            if (iVar2 != 0) {
              puVar7 = local_51c + uVar5;
              for (; uVar5 = uVar6, iVar2 != 0; iVar2 = iVar2 + -1) {
                *puVar7 = 0;
                puVar7 = puVar7 + 1;
              }
            }
            local_14 = (int *)0x0;
            uVar6 = local_18;
          }
        } while (uVar5 < uVar6 + uVar4);
      }
      FUN_00401524(local_10);
      local_1c = DAT_0040516c;
      DAT_0040545c = local_8;
      DAT_0040544c = local_c;
      iVar2 = FUN_00401160(uVar4,0x101,local_51c,0x405050,0x405090,&local_10,&local_1c);
      if (iVar2 == 0) {
        local_28 = DAT_00405170;
        iVar2 = FUN_00401160(uVar6,0,local_51c + uVar4,0x4050d0,0x40510c,&local_20,&local_28);
        if (iVar2 == 0) {
          iVar2 = FUN_0040153d(local_10,local_1c,local_20,local_28);
          if (iVar2 == 0) {
            FUN_00401524(local_10);
            FUN_00401524(local_20);
            return 0;
          }
          goto LAB_00401d19;
        }
        FUN_00401524(local_10);
        local_10 = local_20;
      }
    }
    if (iVar2 == -1) {
      FUN_00401524(local_10);
    }
  }
  else {
LAB_00401d19:
    iVar2 = -1;
  }
  return iVar2;
}


