/* Ghidra 12.1.4 generated C-like pseudocode for setup.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined __stdcall FUN_00401000(void)
 * body: 00401000-00401082
 */

void FUN_00401000(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  DAT_00405420 = GlobalAlloc(2,0x10000);
  DAT_0040541c = GlobalLock(DAT_00405420);
  DAT_00405458 = GlobalAlloc(2,0x8040);
  DAT_00405448 = GlobalLock(DAT_00405458);
  DAT_00405438 = GlobalAlloc(2,0x400);
  DAT_00405424 = GlobalLock(DAT_00405438);
  *DAT_00405424 = 0;
  uVar1 = 1;
  do {
    iVar3 = 8;
    uVar2 = uVar1;
    do {
      if ((uVar2 & 1) == 0) {
        uVar2 = uVar2 >> 1;
      }
      else {
        uVar2 = uVar2 >> 1 ^ 0xedb88320;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    DAT_00405424[uVar1] = uVar2;
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 0x100);
  return;
}



/* ==== FUN_00401083 @ 00401083 ==== 
 * signature: undefined __stdcall FUN_00401083(void)
 * body: 00401083-004010c3
 */

void FUN_00401083(void)

{
  GlobalUnlock(DAT_00405420);
  GlobalFree(DAT_00405420);
  GlobalUnlock(DAT_00405458);
  GlobalFree(DAT_00405458);
  GlobalUnlock(DAT_00405438);
  GlobalFree(DAT_00405438);
  return;
}



/* ==== FUN_004010c4 @ 004010c4 ==== 
 * signature: int __cdecl FUN_004010c4(uint * param_1)
 * body: 004010c4-0040115f
 */

int __cdecl FUN_004010c4(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_0040545c;
  local_c = DAT_0040544c;
  FUN_00401d21(1,&local_8,&local_c);
  *param_1 = local_8 & 1;
  FUN_00401d6d(1,&local_8,(int *)&local_c);
  FUN_00401d21(2,&local_8,&local_c);
  uVar2 = local_8 & 3;
  FUN_00401d6d(2,&local_8,(int *)&local_c);
  DAT_0040545c = local_8;
  DAT_0040544c = local_c;
  if (uVar2 == 0) {
    iVar1 = FUN_004017b2();
  }
  else if (uVar2 == 1) {
    iVar1 = FUN_004018b5();
  }
  else if (uVar2 == 2) {
    iVar1 = FUN_004019a9();
  }
  else {
    iVar1 = -2;
  }
  return iVar1;
}



/* ==== FUN_00401160 @ 00401160 ==== 
 * signature: undefined4 __cdecl FUN_00401160(uint param_1, uint param_2, uint * param_3, int param_4, int param_5, int * param_6, uint * param_7)
 * body: 00401160-00401523
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 __cdecl
FUN_00401160(uint param_1,uint param_2,uint *param_3,int param_4,int param_5,int *param_6,
            uint *param_7)

{
  int *piVar1;
  undefined2 uVar2;
  byte bVar3;
  uint *puVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  uint local_590 [287];
  int aiStack_114 [17];
  uint local_d0 [17];
  uint local_8c [20];
  int local_3c;
  int *local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint *local_28;
  uint local_24;
  int *local_20;
  undefined4 local_1c;
  uint *local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint *local_8;
  
  puVar10 = param_7;
  puVar8 = local_8c;
  for (iVar7 = 0x11; puVar4 = param_3, uVar12 = param_1, iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  do {
    uVar14 = *puVar4;
    puVar4 = puVar4 + 1;
    local_8c[uVar14] = local_8c[uVar14] + 1;
    uVar12 = uVar12 - 1;
  } while (uVar12 != 0);
  if (local_8c[0] == param_1) {
    *param_7 = 0;
    *param_6 = 0;
  }
  else {
    puVar8 = (uint *)0x1;
    puVar4 = local_8c;
    param_7 = (uint *)*param_7;
    do {
      puVar4 = puVar4 + 1;
      if (*puVar4 != 0) break;
      puVar8 = (uint *)((int)puVar8 + 1);
    } while (puVar8 < (uint *)0x11);
    local_8 = puVar8;
    if (param_7 < puVar8) {
      param_7 = puVar8;
    }
    puVar4 = local_8c + 0x10;
    puVar9 = (uint *)0x10;
    do {
      if (*puVar4 != 0) break;
      puVar9 = (uint *)((int)puVar9 - 1);
      puVar4 = puVar4 + -1;
    } while (puVar9 != (uint *)0x0);
    local_18 = puVar9;
    if (puVar9 < param_7) {
      param_7 = puVar9;
    }
    local_14 = 1 << ((byte)puVar8 & 0x1f);
    *puVar10 = (uint)param_7;
    if (puVar8 < puVar9) {
      puVar10 = local_8c + (int)puVar8;
      do {
        if ((int)(local_14 - *puVar10) < 0) {
          return 0xfffffffd;
        }
        puVar8 = (uint *)((int)puVar8 + 1);
        local_14 = (local_14 - *puVar10) * 2;
        puVar10 = puVar10 + 1;
      } while (puVar8 < puVar9);
    }
    iVar7 = local_14 - local_8c[(int)puVar9];
    local_14 = iVar7;
    if (iVar7 < 0) {
      return 0xfffffffd;
    }
    local_d0[1] = 0;
    local_8c[(int)puVar9] = local_8c[(int)puVar9] + iVar7;
    puVar8 = local_8c;
    puVar10 = local_d0 + 2;
    uVar12 = 0;
    while( true ) {
      puVar8 = puVar8 + 1;
      puVar9 = (uint *)((int)puVar9 - 1);
      if (puVar9 == (uint *)0x0) break;
      uVar12 = uVar12 + *puVar8;
      *puVar10 = uVar12;
      puVar10 = puVar10 + 1;
    }
    uVar12 = 0;
    do {
      uVar14 = *param_3;
      param_3 = param_3 + 1;
      if (uVar14 != 0) {
        uVar11 = local_d0[uVar14];
        local_590[uVar11] = uVar12;
        local_d0[uVar14] = uVar11 + 1;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < param_1);
    local_c = -1;
    param_3 = local_590;
    uVar12 = 0;
    local_34 = -(int)param_7;
    local_38 = (int *)0x0;
    aiStack_114[1] = 0;
    local_d0[0] = 0;
    local_10 = 0;
    if ((int)local_8 <= (int)local_18) {
      local_2c = (int)local_8 - 1;
      local_28 = local_8c + (int)local_8;
      do {
        uVar14 = *local_28;
        local_24 = uVar14 - 1;
        while (uVar14 != 0) {
          local_30 = (int)param_7 + local_34;
          if (local_30 < (int)local_8) {
            local_8c[0x13] = local_24 + 1;
            local_8c[0x12] = -(int)param_7;
            iVar13 = (int)local_18 - local_34;
            do {
              local_c = local_c + 1;
              local_30 = local_30 + (int)param_7;
              iVar13 = iVar13 + local_8c[0x12];
              local_34 = local_34 + (int)param_7;
              puVar10 = param_7;
              if (iVar13 <= (int)param_7) {
                puVar10 = (uint *)((int)local_18 - local_34);
              }
              puVar8 = (uint *)((int)local_8 - local_34);
              uVar12 = 1 << ((byte)puVar8 & 0x1f);
              if (local_8c[0x13] < uVar12) {
                iVar7 = uVar12 + (-1 - local_24);
                puVar4 = local_28;
                while (puVar8 = (uint *)((int)puVar8 + 1), puVar8 < puVar10) {
                  puVar9 = puVar4 + 1;
                  puVar4 = puVar4 + 1;
                  if ((uint)(iVar7 * 2) <= *puVar9) break;
                  iVar7 = iVar7 * 2 - *puVar9;
                }
              }
              uVar12 = 1 << ((byte)puVar8 & 0x1f);
              local_3c = iVar13;
              piVar5 = FUN_004020f0(uVar12 * 8 + 8);
              iVar7 = local_c;
              if (piVar5 == (int *)0x0) {
                if (local_c != 0) {
                  FUN_00401524(aiStack_114[1]);
                }
                return 0xfffffffe;
              }
              piVar1 = piVar5 + 2;
              local_38 = piVar1;
              *param_6 = (int)piVar1;
              DAT_00405410 = DAT_00405410 + 1 + uVar12;
              *piVar5 = 0;
              local_8c[0x11] = local_c * 4;
              bVar15 = local_c != 0;
              aiStack_114[local_c + 1] = (int)piVar1;
              uVar14 = local_10;
              if (bVar15) {
                iVar7 = aiStack_114[iVar7];
                *(uint *)((int)local_d0 + local_8c[0x11]) = local_10;
                local_1c._0_3_ = CONCAT12((char)param_7,(undefined2)local_1c);
                local_1c = CONCAT13((byte)puVar8 + 0x10,(undefined3)local_1c);
                local_20 = piVar1;
                uVar14 = uVar14 >> ((char)local_34 - (char)param_7 & 0x1fU);
                *(int **)(iVar7 + uVar14 * 8) = piVar1;
                *(int *)(iVar7 + 4 + uVar14 * 8) = local_1c;
                iVar13 = local_3c;
              }
              iVar7 = local_14;
              param_6 = piVar5;
            } while (local_30 < (int)local_8);
          }
          uVar14 = local_24;
          bVar3 = (byte)local_34;
          local_1c._0_3_ = CONCAT12((char)local_8 - bVar3,(undefined2)local_1c);
          if (param_3 < local_590 + param_1) {
            uVar11 = *param_3;
            if (uVar11 < param_2) {
              uVar2 = (undefined2)*param_3;
              cVar6 = (uVar11 < 0x100) + '\x0f';
            }
            else {
              iVar13 = (uVar11 - param_2) * 2;
              uVar2 = *(undefined2 *)(iVar13 + param_4);
              cVar6 = *(char *)(iVar13 + param_5);
            }
            param_3 = param_3 + 1;
            local_1c = CONCAT13(cVar6,CONCAT12((char)local_8 - bVar3,uVar2));
          }
          else {
            local_1c = CONCAT13(0xff,(undefined3)local_1c);
          }
          iVar13 = 1 << ((char)local_8 - bVar3 & 0x1f);
          uVar11 = local_10 >> (bVar3 & 0x1f);
          if (uVar11 < uVar12) {
            piVar5 = local_38 + uVar11 * 2;
            do {
              uVar11 = uVar11 + iVar13;
              *piVar5 = (int)local_20;
              piVar5[1] = local_1c;
              piVar5 = piVar5 + iVar13 * 2;
              iVar7 = local_14;
            } while (uVar11 < uVar12);
          }
          uVar11 = 1 << ((byte)local_2c & 0x1f);
          while ((local_10 & uVar11) != 0) {
            local_10 = local_10 ^ uVar11;
            uVar11 = uVar11 >> 1;
          }
          local_10 = local_10 ^ uVar11;
          for (puVar10 = local_d0 + local_c;
              ((1 << ((byte)local_34 & 0x1f)) - 1U & local_10) != *puVar10; puVar10 = puVar10 + -1)
          {
            local_34 = local_34 - (int)param_7;
            local_c = local_c + -1;
          }
          local_24 = local_24 - 1;
        }
        local_8 = (uint *)((int)local_8 + 1);
        local_28 = local_28 + 1;
        local_2c = local_2c + 1;
      } while ((int)local_8 <= (int)local_18);
    }
    if ((local_18 != (uint *)0x1) && (iVar7 != 0)) {
      return 0xffffffff;
    }
  }
  return 0;
}



/* ==== FUN_00401524 @ 00401524 ==== 
 * signature: undefined __cdecl FUN_00401524(int param_1)
 * body: 00401524-0040153c
 */

void __cdecl FUN_00401524(int param_1)

{
  while (param_1 != 0) {
    param_1 = *(int *)(param_1 + -8);
    FUN_0040216f();
  }
  return;
}



/* ==== FUN_0040153d @ 0040153d ==== 
 * signature: undefined4 __cdecl FUN_0040153d(int param_1, uint param_2, int param_3, uint param_4)
 * body: 0040153d-004017b1
 */

undefined4 __cdecl FUN_0040153d(int param_1,uint param_2,int param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar2 = *(ushort *)(&DAT_00405148 + param_2 * 2);
  uVar3 = *(ushort *)(&DAT_00405148 + param_4 * 2);
  local_10 = DAT_00405434;
  local_8 = DAT_0040545c;
  local_c = DAT_0040544c;
  while( true ) {
    while( true ) {
      if (DAT_00405344 != 0) {
        return 0xffffffff;
      }
      FUN_00401d21(param_2,&local_8,&local_c);
      piVar8 = (int *)(param_1 + (local_8 & uVar2) * 8);
      bVar1 = *(byte *)(param_1 + 7 + (local_8 & uVar2) * 8);
      while (uVar5 = (uint)bVar1, 0x10 < uVar5) {
        if (uVar5 == 0xff) {
          return 0xffffffff;
        }
        FUN_00401d6d((uint)*(byte *)((int)piVar8 + 6),&local_8,(int *)&local_c);
        FUN_00401d21(uVar5 - 0x10,&local_8,&local_c);
        iVar4 = *piVar8;
        piVar8 = (int *)(iVar4 + (*(ushort *)(&DAT_00405148 + (uVar5 - 0x10) * 2) & local_8) * 8);
        bVar1 = *(byte *)(iVar4 + 7 +
                         (*(ushort *)(&DAT_00405148 + (uVar5 - 0x10) * 2) & local_8) * 8);
      }
      FUN_00401d6d((uint)*(byte *)((int)piVar8 + 6),&local_8,(int *)&local_c);
      if (uVar5 != 0x10) break;
      uVar5 = local_10 + 1;
      *(char *)(DAT_0040541c + local_10) = (char)piVar8[1];
      local_10 = uVar5;
      if (uVar5 == 0x8000) {
        DAT_00405434 = 0x8000;
        FUN_00401d7e();
        local_10 = 0;
      }
    }
    if (uVar5 == 0xf) break;
    FUN_00401d21(uVar5,&local_8,&local_c);
    uVar7 = (*(ushort *)(&DAT_00405148 + uVar5 * 2) & local_8) + (uint)*(ushort *)(piVar8 + 1);
    FUN_00401d6d(uVar5,&local_8,(int *)&local_c);
    FUN_00401d21(param_4,&local_8,&local_c);
    uVar5 = local_8 & uVar3;
    iVar4 = param_3;
    while( true ) {
      uVar6 = (uint)*(byte *)(iVar4 + 7 + uVar5 * 8);
      piVar8 = (int *)(iVar4 + uVar5 * 8);
      if (uVar6 < 0x11) break;
      if (uVar6 == 0xff) {
        return 0xffffffff;
      }
      FUN_00401d6d((uint)*(byte *)((int)piVar8 + 6),&local_8,(int *)&local_c);
      FUN_00401d21(uVar6 - 0x10,&local_8,&local_c);
      iVar4 = *piVar8;
      uVar5 = *(ushort *)(&DAT_00405148 + (uVar6 - 0x10) * 2) & local_8;
    }
    FUN_00401d6d((uint)*(byte *)((int)piVar8 + 6),&local_8,(int *)&local_c);
    FUN_00401d21(uVar6,&local_8,&local_c);
    local_14 = (local_10 - (*(ushort *)(&DAT_00405148 + uVar6 * 2) & local_8)) -
               (uint)*(ushort *)(piVar8 + 1);
    FUN_00401d6d(uVar6,&local_8,(int *)&local_c);
    do {
      local_14 = local_14 & 0x7fff;
      uVar5 = local_10;
      if (local_10 < local_14) {
        uVar5 = local_14;
      }
      uVar6 = 0x8000 - uVar5;
      if (uVar7 < 0x8000 - uVar5) {
        uVar6 = uVar7;
      }
      uVar7 = uVar7 - uVar6;
      do {
        *(undefined1 *)(DAT_0040541c + local_10) = *(undefined1 *)(DAT_0040541c + local_14);
        local_10 = local_10 + 1;
        local_14 = local_14 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      if (local_10 == 0x8000) {
        DAT_00405434 = 0x8000;
        FUN_00401d7e();
        local_10 = 0;
      }
    } while (uVar7 != 0);
  }
  DAT_00405434 = local_10;
  DAT_0040544c = local_c;
  DAT_0040545c = local_8;
  return 0;
}



/* ==== FUN_004017b2 @ 004017b2 ==== 
 * signature: undefined4 __stdcall FUN_004017b2(void)
 * body: 004017b2-004018b4
 */

undefined4 FUN_004017b2(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint local_c;
  uint local_8;
  
  iVar2 = DAT_00405434;
  local_8 = DAT_0040545c;
  local_c = DAT_0040544c;
  FUN_00401d6d(DAT_0040544c & 7,&local_8,(int *)&local_c);
  FUN_00401d21(0x10,&local_8,&local_c);
  uVar3 = local_8 & 0xffff;
  FUN_00401d6d(0x10,&local_8,(int *)&local_c);
  FUN_00401d21(0x10,&local_8,&local_c);
  if (uVar3 == (~local_8 & 0xffff)) {
    FUN_00401d6d(0x10,&local_8,(int *)&local_c);
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      if (DAT_00405344 != 0) goto LAB_004018b0;
      FUN_00401d21(8,&local_8,&local_c);
      *(undefined1 *)(DAT_0040541c + iVar2) = (undefined1)local_8;
      iVar2 = iVar2 + 1;
      if (iVar2 == 0x8000) {
        DAT_00405434 = 0x8000;
        FUN_00401d7e();
        iVar2 = 0;
      }
      FUN_00401d6d(8,&local_8,(int *)&local_c);
    }
    uVar1 = 0;
    DAT_00405434 = iVar2;
    DAT_0040544c = local_c;
    DAT_0040545c = local_8;
  }
  else {
LAB_004018b0:
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* ==== FUN_004018b5 @ 004018b5 ==== 
 * signature: int __stdcall FUN_004018b5(void)
 * body: 004018b5-004019a8
 */

int FUN_004018b5(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint local_494 [144];
  undefined4 local_254 [112];
  undefined4 local_94 [24];
  undefined4 local_34 [8];
  uint local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  puVar3 = local_494;
  for (iVar1 = 0x90; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 8;
    puVar3 = puVar3 + 1;
  }
  puVar2 = local_254;
  for (iVar1 = 0x70; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 9;
    puVar2 = puVar2 + 1;
  }
  puVar2 = local_94;
  for (iVar1 = 0x18; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 7;
    puVar2 = puVar2 + 1;
  }
  local_c = 7;
  puVar2 = local_34;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 8;
    puVar2 = puVar2 + 1;
  }
  iVar1 = FUN_00401160(0x120,0x101,local_494,0x405050,0x405090,&local_8,&local_c);
  if (iVar1 == 0) {
    puVar3 = local_494;
    for (iVar1 = 0x1e; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 5;
      puVar3 = puVar3 + 1;
    }
    local_14 = 5;
    iVar1 = FUN_00401160(0x1e,0,local_494,0x4050d0,0x40510c,&local_10,&local_14);
    if (iVar1 < -1) {
      FUN_00401524(local_8);
    }
    else {
      iVar1 = FUN_0040153d(local_8,local_c,local_10,local_14);
      if (iVar1 == 0) {
        FUN_00401524(local_8);
        FUN_00401524(local_10);
        iVar1 = 0;
      }
      else {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}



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



/* ==== FUN_00401d21 @ 00401d21 ==== 
 * signature: undefined __cdecl FUN_00401d21(uint param_1, uint * param_2, uint * param_3)
 * body: 00401d21-00401d6c
 */

void __cdecl FUN_00401d21(uint param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  
  uVar1 = *param_3;
  while (uVar1 < param_1) {
    if (DAT_0040542c < DAT_00405430) {
      uVar1 = (uint)*(byte *)(DAT_00405448 + DAT_0040542c);
      DAT_0040542c = DAT_0040542c + 1;
    }
    else {
      uVar1 = FUN_00401e22();
    }
    *param_2 = *param_2 | (uVar1 & 0xff) << ((byte)*param_3 & 0x1f);
    *param_3 = *param_3 + 8;
    uVar1 = *param_3;
  }
  return;
}



/* ==== FUN_00401d6d @ 00401d6d ==== 
 * signature: undefined __cdecl FUN_00401d6d(int param_1, uint * param_2, int * param_3)
 * body: 00401d6d-00401d7d
 */

void __cdecl FUN_00401d6d(int param_1,uint *param_2,int *param_3)

{
  *param_2 = *param_2 >> ((byte)param_1 & 0x1f);
  *param_3 = *param_3 - param_1;
  return;
}



/* ==== FUN_00401d7e @ 00401d7e ==== 
 * signature: undefined __stdcall FUN_00401d7e(void)
 * body: 00401d7e-00401e21
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401d7e(void)

{
  int iVar1;
  byte *pbVar2;
  
  if (DAT_00405434 != 0) {
    if (DAT_004053d0 == (byte *)0x0) {
      if ((DAT_00405360._2_1_ & 1) != 0) {
        _DAT_00405338 = _DAT_00405338 + DAT_00405434;
      }
      _DAT_0040533c = _DAT_0040533c + DAT_00405434;
      iVar1 = (*DAT_004053f0)(DAT_0040543c,DAT_0040541c,DAT_00405434);
      if (iVar1 != DAT_00405434) {
        DAT_00405344 = 1;
        DAT_00405348 = 1;
      }
    }
    DAT_00405444 = FUN_004020a0(DAT_0040541c,DAT_00405434);
    if (DAT_004053d0 == (byte *)0x0) {
      DAT_00405434 = 0;
    }
    else {
      pbVar2 = DAT_0040541c;
      if (DAT_00405434 != 0) {
        do {
          *DAT_004053d0 = *pbVar2;
          DAT_004053d0 = DAT_004053d0 + 1;
          pbVar2 = pbVar2 + 1;
          DAT_00405434 = DAT_00405434 + -1;
        } while (DAT_00405434 != 0);
        return;
      }
    }
  }
  return;
}



/* ==== FUN_00401e22 @ 00401e22 ==== 
 * signature: uint __stdcall FUN_00401e22(void)
 * body: 00401e22-00401ede
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00401e22(void)

{
  UINT UVar1;
  int iVar2;
  UINT uBytes;
  
  if (DAT_00405344 == 0) {
    _DAT_00405460 = 0;
    uBytes = 0x8000;
    if ((int)DAT_00405454 < 0x8001) {
      uBytes = DAT_00405454;
    }
    UVar1 = _lread(DAT_00405418,DAT_00405448,uBytes);
    if ((UVar1 != 0) && (UVar1 != 0xffffffff)) {
LAB_00401eb4:
      DAT_00405454 = DAT_00405454 - UVar1;
      DAT_0040532c = DAT_0040532c + UVar1;
      DAT_0040542c = 1;
      DAT_00405430 = UVar1;
      return (uint)*DAT_00405448;
    }
    if ((DAT_00405304 != (code *)0x0) && (iVar2 = (*DAT_00405304)(DAT_00405454,uBytes), iVar2 == 0))
    {
      DAT_00405418 = DAT_00405340;
      _llseek(DAT_00405340,DAT_0040532c - _DAT_00405330,0);
      UVar1 = _lread(DAT_00405418,DAT_00405448,uBytes);
      if ((UVar1 != 0) && (UVar1 != 0xffffffff)) goto LAB_00401eb4;
    }
  }
  return 0xffffffff;
}



/* ==== FUN_00401edf @ 00401edf ==== 
 * signature: int __stdcall FUN_00401edf(uint param_1, undefined4 param_2, uint param_3, uint * param_4)
 * body: 00401edf-0040209f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00401edf(uint param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_14 [3];
  ushort local_8;
  
  DAT_00405454 = param_3;
  if (param_3 != 0) {
    uVar2 = param_1;
    if ((DAT_00405360._1_1_ & 1) == 0) {
      DAT_00405454 = param_3 - 4;
    }
    else {
      if ((param_1 == 0xffffffff) && (DAT_00405304 != (code *)0x0)) {
        iVar1 = (*DAT_00405304)(0,0);
        uVar2 = DAT_00405340;
        if (iVar1 != 0) {
          return 0;
        }
        _llseek(DAT_00405340,DAT_0040532c - _DAT_00405330,0);
      }
      _llseek(uVar2,0xe,1);
      _lread(uVar2,local_14,0x10);
      param_1 = local_14[0];
      _llseek(uVar2,(uint)local_8,1);
      DAT_00405454 = DAT_00405454 + (-0x1e - (uint)local_8);
    }
    if (DAT_00405454 != 0) {
      DAT_00405444 = FUN_004020a0((byte *)0x0,0);
      DAT_0040543c = param_2;
      uVar3 = 0;
      DAT_0040544c = 0;
      DAT_00405430 = 0;
      DAT_0040542c = 0;
      DAT_00405434 = 0;
      DAT_0040545c = 0;
      DAT_00405418 = uVar2;
      do {
        if (DAT_004053e8 != (code *)0x0) {
          (*DAT_004053e8)(1);
        }
        DAT_00405410 = 0;
        iVar1 = FUN_004010c4(&param_3);
        if (iVar1 != 0) {
          if (DAT_00405344 == 0) {
            DAT_00405348 = 2;
            return iVar1;
          }
          return iVar1;
        }
        if (uVar3 < DAT_00405410) {
          uVar3 = DAT_00405410;
        }
      } while (((param_3 == 0) && (DAT_00405344 == 0)) && (DAT_00405348 == '\0'));
      if (7 < DAT_0040544c) {
        uVar2 = DAT_0040544c >> 3;
        do {
          DAT_0040544c = DAT_0040544c - 8;
          DAT_0040542c = DAT_0040542c + -1;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      FUN_00401d7e();
      if ((DAT_00405360._1_1_ & 1) == 0) {
        _lread(DAT_00405418,&param_1,4);
      }
      if (((param_1 != DAT_00405444) && (DAT_00405344 == 0)) && (DAT_00405348 == '\0')) {
        DAT_00405348 = '\x02';
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = param_1;
      }
      while (DAT_00405440 != 0) {
        FUN_0040216f();
      }
    }
  }
  return 0;
}



/* ==== FUN_004020a0 @ 004020a0 ==== 
 * signature: uint __stdcall FUN_004020a0(byte * param_1, int param_2)
 * body: 004020a0-004020ef
 */

uint FUN_004020a0(byte *param_1,int param_2)

{
  if (param_1 == (byte *)0x0) {
    DAT_00405000 = 0xffffffff;
  }
  else {
    for (; param_2 != 0; param_2 = param_2 + -1) {
      DAT_00405000 = DAT_00405000 >> 8 ^
                     *(uint *)(DAT_00405424 + (DAT_00405000 & 0xff ^ (uint)*param_1) * 4);
      param_1 = param_1 + 1;
    }
  }
  return ~DAT_00405000;
}



/* ==== FUN_004020f0 @ 004020f0 ==== 
 * signature: undefined4 * __cdecl FUN_004020f0(int param_1)
 * body: 004020f0-0040216e
 */

undefined4 * __cdecl FUN_004020f0(int param_1)

{
  undefined4 *puVar1;
  HGLOBAL hMem;
  undefined4 *puVar2;
  
  DAT_00405440 = DAT_00405440 + 1;
  if ((DAT_00405428 != (undefined4 *)0x0) &&
     (param_1 < ((int)DAT_00405414 - (int)DAT_00405428) + 0x7ff0)) {
    puVar1 = DAT_00405428;
    DAT_00405428 = (undefined4 *)((int)DAT_00405428 + param_1);
    return puVar1;
  }
  hMem = GlobalAlloc(2,0x7ff0);
  puVar2 = GlobalLock(hMem);
  puVar2[1] = 0;
  *puVar2 = hMem;
  puVar1 = puVar2;
  if ((DAT_00405450 != (undefined4 *)0x0) &&
     (puVar1 = DAT_00405450, DAT_00405414 != (undefined4 *)0x0)) {
    *(undefined4 **)((int)DAT_00405414 + 4) = puVar2;
    puVar1 = DAT_00405450;
  }
  DAT_00405450 = puVar1;
  DAT_00405414 = puVar2;
  DAT_00405428 = (undefined4 *)((int)puVar2 + param_1 + 8);
  return puVar2 + 2;
}



/* ==== FUN_0040216f @ 0040216f ==== 
 * signature: undefined __stdcall FUN_0040216f(void)
 * body: 0040216f-004021ae
 */

void FUN_0040216f(void)

{
  HGLOBAL hMem;
  undefined4 *puVar1;
  
  DAT_00405440 = DAT_00405440 + -1;
  if ((DAT_00405440 == 0) && (puVar1 = DAT_00405450, DAT_00405450 != (undefined4 *)0x0)) {
    do {
      hMem = (HGLOBAL)*puVar1;
      puVar1 = (undefined4 *)puVar1[1];
      GlobalUnlock(hMem);
      GlobalFree(hMem);
    } while (puVar1 != (undefined4 *)0x0);
    DAT_00405428 = 0;
    DAT_00405414 = 0;
    DAT_00405450 = (undefined4 *)0x0;
  }
  return;
}



/* ==== entry @ 004021af ==== 
 * signature: undefined4 __stdcall entry(void)
 * body: 004021af-0040277e;00402782-00402786
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040277f-00402781
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry(void)

{
  char *pcVar1;
  char cVar2;
  ATOM AVar3;
  LONG LVar4;
  undefined2 extraout_var;
  HFILE HVar5;
  LPCSTR pCVar6;
  HMODULE hModule;
  HANDLE ProcessHandle;
  BOOL BVar7;
  UINT uFlags;
  int iVar8;
  char *pcVar9;
  DWORD DesiredAccess;
  HANDLE *TokenHandle;
  undefined1 local_530 [256];
  undefined1 local_430 [128];
  CHAR local_3b0 [256];
  CHAR local_2b0 [108];
  undefined1 local_244 [16];
  DWORD local_234;
  CHAR local_1b0 [128];
  CHAR local_130 [256];
  _TOKEN_PRIVILEGES local_30;
  int local_20;
  uint local_1c;
  int local_18;
  HANDLE local_14;
  char *local_10;
  HMODULE local_c;
  byte local_5;
  
  local_1c = 1;
  SetErrorMode(4);
  local_10 = GetCommandLineA();
  cVar2 = *local_10;
  if (cVar2 == '\"') {
    cVar2 = local_10[1];
    pcVar9 = local_10;
    while ((local_10 = pcVar9 + 1, cVar2 != '\0' && (cVar2 != '\"'))) {
      cVar2 = pcVar9[2];
      pcVar9 = local_10;
    }
    if (*local_10 == '\"') {
      local_10 = pcVar9 + 2;
    }
  }
  else {
    while ((cVar2 != '\0' && (cVar2 != ' '))) {
      pcVar9 = local_10 + 1;
      local_10 = local_10 + 1;
      cVar2 = *pcVar9;
    }
  }
  cVar2 = *local_10;
  pcVar9 = local_10;
  while (cVar2 == ' ') {
    pcVar9 = pcVar9 + 1;
    cVar2 = *pcVar9;
  }
  local_10 = pcVar9;
  local_c = GetModuleHandleA((LPCSTR)0x0);
  if (*pcVar9 == '/') {
    if ((pcVar9[1] == 'S') || (pcVar9[1] == 's')) {
      DAT_00405358 = 1;
    }
    if (((pcVar9[1] == 'M') || (pcVar9[1] == 'm')) && (pcVar9[2] == '4')) {
      DAT_004053ec = 1;
    }
  }
  GetModuleFileNameA(local_c,local_3b0,0x100);
  cVar2 = *pcVar9;
  while ((cVar2 != '\0' && (cVar2 != '\x7f'))) {
    pcVar1 = pcVar9 + 1;
    pcVar9 = pcVar9 + 1;
    cVar2 = *pcVar1;
  }
  if (*pcVar9 != '\0') {
    *pcVar9 = '\0';
    iVar8 = 0;
    while( true ) {
      cVar2 = pcVar9[1];
      if ((cVar2 == '\0') || (cVar2 == ' ')) break;
      iVar8 = cVar2 + -0x30 + iVar8 * 10;
      pcVar9 = pcVar9 + 1;
    }
    DAT_00405178 = DAT_00405178 + iVar8;
    lstrcpyA(local_3b0,pcVar9 + 2);
  }
  DAT_00405340 = _lopen(local_3b0,0);
  if ((int)DAT_00405340 < 0) {
    pCVar6 = local_3b0;
LAB_0040258e:
    FUN_00402f08(pCVar6);
    return 0;
  }
  FUN_00401000();
  _DAT_004053d4 = local_3b0;
  DAT_00405324 = 0;
  _DAT_00405334 = DAT_00405178;
  DAT_0040532c = DAT_00405178;
  _llseek(DAT_00405340,DAT_00405178,0);
  _lread(DAT_00405340,&local_5,1);
  if (local_5 != 0) {
    _lread(DAT_00405340,local_130,(uint)local_5);
    _lread(DAT_00405340,&local_20,4);
    local_14 = (HANDLE)_lopen(local_130,0);
    if ((int)local_14 < 0) {
      local_130[0] = '\0';
    }
    else {
      LVar4 = _llseek((HFILE)local_14,0,2);
      if (local_20 != LVar4) {
        local_130[0] = '\0';
      }
      _lclose((HFILE)local_14);
    }
  }
  _lread(DAT_00405340,&DAT_00405360,4);
  _lread(DAT_00405340,&DAT_00405400,0xc);
  _lread(DAT_00405340,&DAT_004053b4,8);
  _lread(DAT_00405340,&DAT_00405374,0x40);
  _lread(DAT_00405340,&DAT_004053f8,3);
  if ((DAT_00405360._3_1_ & 0x40) != 0) {
    DAT_004053ec = 1;
  }
  DAT_004053f4 = local_530;
  _lread(DAT_00405340,local_530,(uint)DAT_004053fa);
  _DAT_004053d8 = FUN_00401edf;
  _DAT_004053dc = FUN_004020a0;
  DAT_004053f0 = _StubFileWrite_12;
  _DAT_004053c8 = GlobalAlloc(2,DAT_004053b0 + 1);
  DAT_004053cc = GlobalLock(_DAT_004053c8);
  DAT_004053d0 = DAT_004053cc;
  FUN_00401edf(DAT_00405340,0,DAT_004053ac,(uint *)0x0);
  DAT_004053d0 = (LPVOID)0x0;
  if ((DAT_00405360._1_1_ & 0x10) != 0) {
    DAT_00405364 = 1;
  }
  AVar3 = FUN_00402787(local_c);
  if (CONCAT22(extraout_var,AVar3) == 0) {
    return 0;
  }
  iVar8 = FUN_004027e6(local_c);
  if (iVar8 == 0) {
    return 0;
  }
  _DAT_00405320 = DAT_00405300;
  _DAT_00405328 = local_c;
  _DAT_004053bc = &DAT_00405400;
  if (DAT_004053a8 != (HMODULE)0x0) {
    local_14 = (HANDLE)_llseek(DAT_00405340,0,1);
    local_c = (HMODULE)_llseek(DAT_00405340,0,2);
    _llseek(DAT_00405340,(LONG)local_14,0);
    if (local_c != DAT_004053a8) {
      wsprintfA(local_2b0,s_File_size_expected__ld__size_ret_00405298,DAT_004053a8,local_c);
      FUN_00402f08(local_2b0);
      return 0;
    }
  }
  _DAT_004053c0 = GlobalAlloc(2,DAT_00405374 + 1);
  _DAT_004053c4 = GlobalLock(_DAT_004053c0);
  DAT_004053d0 = _DAT_004053c4;
  FUN_00401edf(DAT_00405340,0,DAT_00405378,(uint *)0x0);
  DAT_004053d0 = (LPVOID)0x0;
  if (local_5 == 0) {
    FUN_00402ead(local_130);
    HVar5 = _lcreat(local_130,0);
    _lclose(HVar5);
    HVar5 = _lopen(local_130,2);
    if (HVar5 < 0) {
      pCVar6 = local_130;
      goto LAB_0040258e;
    }
    FUN_00401edf(DAT_00405340,HVar5,DAT_0040537c,(uint *)0x0);
    _lclose(HVar5);
  }
  local_18 = 1;
  local_1b0[0] = '\0';
  if (DAT_00405348 == '\0') {
    hModule = LoadLibraryA(local_130);
    if (hModule != (HMODULE)0x0) {
      DAT_0040540c = GetProcAddress(hModule,s_WiseMain_00405250);
      DAT_004053e8 = GetProcAddress(hModule,s_UpdateScreen_00405240);
      DAT_004053e4 = GetProcAddress(hModule,s_DisplayGraphics_00405230);
      DAT_00405304 = GetProcAddress(hModule,s_DiskPrompt_00405224);
      DAT_004053f0 = GetProcAddress(hModule,s_FileWrite_00405218);
      DAT_004053fc = GetProcAddress(hModule,s_HandleFtp_0040520c);
    }
    if (DAT_0040540c == (FARPROC)0x0) {
      if (local_5 == 0) {
        FUN_00402f08(s_System_DLLs_corrupt_or_missing__004051a0);
      }
      else {
        MessageBoxA(DAT_00405300,s_Demo_installations_only_run_on_t_004051c0,s_Install_00405204,0);
      }
    }
    else {
      local_1c = (*DAT_0040540c)(&DAT_00405320,local_10,&local_18,local_1b0,local_430);
      local_1c = local_1c & 0xffff;
      FreeLibrary(hModule);
    }
  }
  else {
    wsprintfA(local_2b0,s_Could_not_extract_Wise0132_dll_t_0040525c);
    FUN_00402f08(local_2b0);
  }
  FUN_00401083();
  if (local_5 == 0) {
    OpenFile(local_130,(LPOFSTRUCT)(local_244 + 0xc),0x200);
  }
  if (DAT_0040536c != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0040536c);
  }
  if (local_18 != 1) {
    local_244._0_4_ = 0x94;
    GetVersionExA((LPOSVERSIONINFOA)local_244);
    TokenHandle = &local_14;
    DesiredAccess = 0x28;
    ProcessHandle = GetCurrentProcess();
    BVar7 = OpenProcessToken(ProcessHandle,DesiredAccess,TokenHandle);
    if (BVar7 != 0) {
      LookupPrivilegeValueA((LPCSTR)0x0,s_SeShutdownPrivilege_0040518c,&local_30.Privileges[0].Luid)
      ;
      local_30.PrivilegeCount = 1;
      local_30.Privileges[0].Attributes = 2;
      AdjustTokenPrivileges(local_14,0,&local_30,0,(PTOKEN_PRIVILEGES)0x0,(PDWORD)0x0);
    }
    uFlags = 2;
    if ((local_234 == 2) && (local_18 == 0x42)) {
      uFlags = 0;
    }
    ExitWindowsEx(uFlags,0);
  }
  if (local_1b0[0] != '\0') {
    WinExec(local_1b0,5);
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(local_1c);
}



/* ==== FUN_00402787 @ 00402787 ==== 
 * signature: ATOM __cdecl FUN_00402787(HINSTANCE param_1)
 * body: 00402787-004027e5
 */

ATOM __cdecl FUN_00402787(HINSTANCE param_1)

{
  ATOM AVar1;
  WNDCLASSA local_2c;
  
  local_2c.style = 0;
  local_2c.lpfnWndProc = _MainWndProc_16;
  local_2c.cbClsExtra = 0;
  local_2c.cbWndExtra = 0;
  local_2c.hInstance = param_1;
  local_2c.hIcon = LoadIconA(param_1,(LPCSTR)0x6c);
  local_2c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_2c.hbrBackground = GetStockObject(0);
  local_2c.lpszClassName = PTR_s_GLBSInstall_0040517c;
  local_2c.lpszMenuName = (LPCSTR)0x0;
  AVar1 = RegisterClassA(&local_2c);
  return AVar1;
}



/* ==== FUN_004027e6 @ 004027e6 ==== 
 * signature: undefined4 __cdecl FUN_004027e6(HINSTANCE param_1)
 * body: 004027e6-004029e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004027e6(HINSTANCE param_1)

{
  int cy;
  int iVar1;
  HDC hdc;
  uint nCmdShow;
  char *pcVar2;
  
  DAT_00405300 = CreateWindowExA(0,PTR_s_GLBSInstall_0040517c,&DAT_004052c4,
                                 (-(uint)((DAT_00405360 & 8) != 0) & 0x80c90000) + 0x80040000,
                                 -0x80000000,0,-0x80000000,0,(HWND)0x0,(HMENU)0x0,param_1,
                                 (LPVOID)0x0);
  if (DAT_00405300 == (HWND)0x0) {
    return 0;
  }
  hdc = GetDC(DAT_00405300);
  DAT_0040534c = GetDeviceCaps(hdc,8);
  DAT_00405350 = GetDeviceCaps(hdc,10);
  ReleaseDC(DAT_00405300,hdc);
  if (DAT_00405358 == 0) {
    if ((DAT_00405360 & 3) == 0) {
      if (DAT_004053ec == 0) {
        SetWindowPos(DAT_00405300,(HWND)0x0,0,0,DAT_0040534c,DAT_00405350,0x14);
        nCmdShow = 0;
      }
      else {
        nCmdShow = 3;
      }
LAB_004028e0:
      ShowWindow(DAT_00405300,nCmdShow);
      if (DAT_00405358 != 0) goto LAB_00402900;
    }
    else if ((DAT_00405360 & 3) == 1) {
      DAT_00405350 = (DAT_00405350 * 3) / 4;
      SetWindowPos(DAT_00405300,(HWND)0x0,0,0,DAT_0040534c,DAT_00405350,4);
      nCmdShow = -(uint)(DAT_004053ec != 0) & 5;
      goto LAB_004028e0;
    }
    if (((byte)DAT_00405360 & 3) != 2) goto LAB_00402919;
  }
LAB_00402900:
  SetWindowPos(DAT_00405300,(HWND)0x0,0,0,DAT_0040534c,DAT_00405350,4);
LAB_00402919:
  FUN_004029e1();
  UpdateWindow(DAT_00405300);
  iVar1 = DAT_004053cc;
  if ((DAT_00405358 == 0) && (DAT_004053ec == 0)) {
    FUN_00402fb4(DAT_004053cc);
    for (pcVar2 = DAT_004053f4; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
    }
    DAT_00405324 = CreateWindowExA(0,PTR_s_GLBSInstall_0040517c,pcVar2 + 1,0x90000000,-0x80000000,
                                   100,-0x80000000,100,(HWND)0x0,(HMENU)0x0,param_1,(LPVOID)0x0);
    cy = *(int *)(iVar1 + 8);
    iVar1 = *(int *)(iVar1 + 4);
    SetWindowPos(DAT_00405324,(HWND)0x0,(DAT_0040534c - iVar1) / 2,(DAT_00405350 - cy) / 2,iVar1,cy,
                 4);
    UpdateWindow(DAT_00405324);
    _DAT_0040535c = 1;
    SetTimer(DAT_00405324,0x2069,3000,(TIMERPROC)0x0);
  }
  return 1;
}



/* ==== FUN_004029e1 @ 004029e1 ==== 
 * signature: undefined __stdcall FUN_004029e1(void)
 * body: 004029e1-00402a08
 */

void FUN_004029e1(void)

{
  tagRECT local_14;
  
  GetClientRect(DAT_00405300,&local_14);
  DAT_0040534c = local_14.right;
  DAT_00405350 = local_14.bottom;
  return;
}



/* ==== _MainWndProc@16 @ 00402a09 ==== 
 * signature: UINT __stdcall _MainWndProc@16(HWND param_1, short * param_2, HWND param_3, uint param_4)
 * body: 00402a09-00402eac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UINT _MainWndProc_16(HWND param_1,short *param_2,HWND param_3,uint param_4)

{
  LONG *pLVar1;
  LONG *pLVar2;
  WORD WVar3;
  HDC pHVar4;
  uint uVar5;
  int iVar6;
  HFONT h;
  COLORREF color;
  HBRUSH h_00;
  HGDIOBJ h_01;
  UINT UVar7;
  HPALETTE hPal;
  int *piVar8;
  char *pcVar9;
  int nDenominator;
  int cWidth;
  int cEscapement;
  int cOrientation;
  int cWeight;
  DWORD bItalic;
  DWORD bUnderline;
  DWORD bStrikeOut;
  DWORD iOutPrecision;
  DWORD iClipPrecision;
  DWORD iQuality;
  DWORD iPitchAndFamily;
  tagPAINTSTRUCT local_6c;
  tagRECT local_2c;
  int local_1c;
  undefined1 local_18;
  undefined1 local_14;
  uint local_10;
  HGDIOBJ local_c;
  HPALETTE local_8;
  
                    /* 0x2a09  1  _MainWndProc@16 */
  if (param_2 < (short *)0x114) {
    if (param_2 == (short *)0x113) {
      if (param_1 == DAT_00405324) {
        _DAT_0040535c = 0;
        return 0;
      }
      if (param_3 == (HWND)0x2069) {
        _DAT_00405354 = 0;
        return 0;
      }
      (*DAT_004053e8)(0);
      return 0;
    }
    if (param_2 == (short *)0x2) {
      PostQuitMessage(0);
      return 0;
    }
    if (param_2 == (short *)0x5) {
      InvalidateRect(param_1,(RECT *)0x0,1);
      return 0;
    }
    if (param_2 == (short *)0xf) {
      pHVar4 = BeginPaint(param_1,&local_6c);
      if (DAT_0040536c != (HPALETTE)0x0) {
        local_8 = SelectPalette(pHVar4,DAT_0040536c,0);
        RealizePalette(pHVar4);
      }
      if (param_1 == DAT_00405324) {
        if (DAT_004053cc != (BITMAPINFO *)0x0) {
          uVar5 = (uint)DAT_004053f8;
          iPitchAndFamily = 0;
          iQuality = 0;
          iClipPrecision = 0;
          iOutPrecision = 0;
          bStrikeOut = 0;
          bUnderline = 0;
          bItalic = 0;
          cWeight = 700;
          cOrientation = 0;
          cEscapement = 0;
          cWidth = 0;
          nDenominator = 0x48;
          pcVar9 = DAT_004053f4;
          iVar6 = GetDeviceCaps(pHVar4,0x5a);
          iVar6 = MulDiv((uint)DAT_004053f9,iVar6,nDenominator);
          h = CreateFontA(-iVar6,cWidth,cEscapement,cOrientation,cWeight,bItalic,bUnderline,
                          bStrikeOut,uVar5,iOutPrecision,iClipPrecision,iQuality,iPitchAndFamily,
                          pcVar9);
          for (pcVar9 = DAT_004053f4; *pcVar9 != '\0'; pcVar9 = pcVar9 + 1) {
          }
          pcVar9 = pcVar9 + 1;
          if ((DAT_004053cc->bmiHeader).biSize < 0x24) {
            uVar5 = 0;
          }
          else {
            uVar5 = (uint)(ushort)(DAT_004053cc->bmiHeader).biClrUsed;
          }
          if ((short)uVar5 == 0) {
            WVar3 = (DAT_004053cc->bmiHeader).biBitCount;
            if (WVar3 == 0x18) {
              uVar5 = 0;
            }
            else {
              uVar5 = 1 << ((byte)WVar3 & 0x1f);
            }
          }
          pLVar1 = &(DAT_004053cc->bmiHeader).biWidth;
          pLVar2 = &(DAT_004053cc->bmiHeader).biHeight;
          iVar6 = *pLVar1;
          StretchDIBits(pHVar4,0,0,iVar6,*pLVar2,0,0,iVar6,*pLVar2,
                        &DAT_004053cc->bmiColors[(uVar5 & 0xffff) - 10].rgbBlue +
                        (DAT_004053cc->bmiHeader).biSize,DAT_004053cc,0,0xcc0020);
          local_c = SelectObject(pHVar4,h);
          SetBkMode(pHVar4,1);
          SetTextColor(pHVar4,0xffffff);
          iVar6 = lstrlenA(pcVar9);
          TextOutA(pHVar4,8,6,pcVar9,iVar6);
          for (; *pcVar9 != '\0'; pcVar9 = pcVar9 + 1) {
          }
          local_2c.top = *pLVar2 / 2;
          local_2c.bottom = *pLVar2;
          local_2c.left = 8;
          local_2c.right = *pLVar1 + -8;
          DrawTextA(pHVar4,pcVar9 + 1,-1,&local_2c,0x11);
          SelectObject(pHVar4,local_c);
          DeleteObject(h);
        }
        if (DAT_0040536c != (HPALETTE)0x0) {
          SelectPalette(pHVar4,local_8,1);
        }
      }
      else {
        FUN_004029e1();
        if ((DAT_00405364 & 3) == 0) {
          local_2c.bottom = -1;
          param_4 = 0;
          do {
            local_10 = param_4 + 1;
            param_2 = &DAT_00405400;
            piVar8 = &local_1c;
            local_c = (HGDIOBJ)0x3;
            do {
              iVar6 = (int)((int)param_2[3] * param_4) / 0x5f + (int)*param_2;
              *piVar8 = iVar6;
              if (iVar6 < 0) {
                *piVar8 = 0;
              }
              if (0xff < *piVar8) {
                *piVar8 = 0xff;
              }
              param_2 = param_2 + 1;
              piVar8 = piVar8 + 1;
              local_c = (HGDIOBJ)((int)local_c + -1);
            } while (local_c != (HGDIOBJ)0x0);
            if (DAT_0040536c == (HPALETTE)0x0) {
              color = (COLORREF)CONCAT21(CONCAT11(local_14,local_18),(undefined1)local_1c);
            }
            else {
              color = param_4 & 0xffff | 0x1000000;
            }
            local_2c.top = local_2c.bottom;
            local_2c.bottom = (int)((param_4 + 1) * DAT_00405350) / 0x60;
            h_00 = CreateSolidBrush(color);
            h_01 = SelectObject(pHVar4,h_00);
            PatBlt(pHVar4,0,local_2c.top,DAT_0040534c,local_2c.bottom - local_2c.top,0xf00021);
            SelectObject(pHVar4,h_01);
            DeleteObject(h_00);
            param_4 = local_10;
          } while ((int)local_10 < 0x60);
        }
        if (DAT_0040536c != (HPALETTE)0x0) {
          SelectPalette(pHVar4,local_8,1);
        }
        if (DAT_004053e4 != (code *)0x0) {
          (*DAT_004053e4)(param_1,pHVar4);
        }
      }
      EndPaint(param_1,&local_6c);
      return 0;
    }
    if (param_2 == (short *)0x14) {
      return 1;
    }
    if (param_2 == (short *)0x112) {
      if (param_3 == (HWND)0xf060) {
        DAT_00405344 = 1;
        return 0;
      }
      param_2 = (short *)0x112;
    }
LAB_00402e23:
    UVar7 = DefWindowProcA(param_1,(UINT)param_2,(WPARAM)param_3,param_4);
    return UVar7;
  }
  if (param_2 != (short *)0x30f) {
    if (param_2 != (short *)0x311) {
      if ((short *)0x400 < param_2) {
        if (param_2 < (short *)0x403) {
          if (DAT_004053fc == (code *)0x0) {
            return 0;
          }
          (*DAT_004053fc)(param_2,param_3,param_4);
          return 0;
        }
        if (param_2 == (short *)0x4c8) {
          if (param_4 != 0x20d) {
            return 0;
          }
          if ((DAT_00405364 & 4) == 0) {
            UVar7 = 0x10;
          }
          else {
            UVar7 = 0x806;
          }
          SendMessageA(param_3,UVar7,0,0);
          return 0;
        }
      }
      goto LAB_00402e23;
    }
    if (param_3 == param_1) {
      return 0;
    }
  }
  hPal = DAT_00405368;
  if ((DAT_00405368 == (HPALETTE)0x0) && (hPal = DAT_0040536c, DAT_0040536c == (HPALETTE)0x0)) {
    return 0;
  }
  pHVar4 = GetDC(param_1);
  local_8 = SelectPalette(pHVar4,hPal,0);
  UVar7 = RealizePalette(pHVar4);
  if (UVar7 != 0) {
    InvalidateRect(param_1,(RECT *)0x0,1);
  }
  SelectPalette(pHVar4,local_8,1);
  RealizePalette(pHVar4);
  ReleaseDC(param_1,pHVar4);
  return UVar7;
}



/* ==== FUN_00402ead @ 00402ead ==== 
 * signature: undefined __cdecl FUN_00402ead(LPSTR param_1)
 * body: 00402ead-00402f07
 */

void __cdecl FUN_00402ead(LPSTR param_1)

{
  DWORD DVar1;
  UINT UVar2;
  CHAR local_104 [256];
  
  DVar1 = GetTempPathA(0x100,local_104);
  if (DVar1 == 0) {
    GetWindowsDirectoryA(local_104,0x100);
  }
  UVar2 = GetTempFileNameA(local_104,&DAT_004052d8,0,param_1);
  if (UVar2 == 0) {
    lstrcpyA(param_1,s_C___GLC1034_TMP_004052c8);
  }
  return;
}



/* ==== FUN_00402f08 @ 00402f08 ==== 
 * signature: undefined __cdecl FUN_00402f08(LPCSTR param_1)
 * body: 00402f08-00402f9e
 */

void __cdecl FUN_00402f08(LPCSTR param_1)

{
  DWORD dwMessageId;
  CHAR local_204 [512];
  
  dwMessageId = GetLastError();
  lstrcpyA(local_204,s_Could_not_initialize_installatio_004052dc);
  lstrcatA(local_204,param_1);
  if (dwMessageId != 0) {
    FormatMessageA(0x1100,(LPCVOID)0x0,dwMessageId,0x400,(LPSTR)&param_1,0,(va_list *)0x0);
    lstrcatA(local_204,&DAT_004052c4);
    lstrcatA(local_204,param_1);
    LocalFree(param_1);
  }
  MessageBoxA(DAT_00405300,local_204,s_Install_00405204,0);
  return;
}



/* ==== _StubFileWrite@12 @ 00402f9f ==== 
 * signature: undefined __stdcall _StubFileWrite@12(HFILE param_1, LPCCH param_2, UINT param_3)
 * body: 00402f9f-00402fb3
 */

void _StubFileWrite_12(HFILE param_1,LPCCH param_2,UINT param_3)

{
                    /* 0x2f9f  2  _StubFileWrite@12 */
  _lwrite(param_1,param_2,param_3);
  return;
}



/* ==== FUN_00402fb4 @ 00402fb4 ==== 
 * signature: undefined __cdecl FUN_00402fb4(int param_1)
 * body: 00402fb4-00403042
 */

void __cdecl FUN_00402fb4(int param_1)

{
  HGLOBAL hMem;
  LOGPALETTE *plpal;
  BYTE *pBVar1;
  BYTE *pBVar2;
  int iVar3;
  
  if (*(ushort *)(param_1 + 0xe) < 9) {
    iVar3 = 1 << ((byte)*(ushort *)(param_1 + 0xe) & 0x1f);
  }
  else {
    iVar3 = 0;
  }
  if (iVar3 != 0) {
    hMem = GlobalAlloc(0x42,iVar3 * 4 + 8);
    plpal = GlobalLock(hMem);
    plpal->palVersion = 0x300;
    plpal->palNumEntries = (WORD)iVar3;
    if (0 < iVar3) {
      pBVar1 = &plpal->palPalEntry[0].peGreen;
      pBVar2 = (BYTE *)(param_1 + 0x29);
      do {
        ((PALETTEENTRY *)(pBVar1 + -1))->peRed = pBVar2[1];
        *pBVar1 = *pBVar2;
        pBVar1[1] = pBVar2[-1];
        pBVar1[2] = '\0';
        pBVar2 = pBVar2 + 4;
        pBVar1 = pBVar1 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    DAT_0040536c = CreatePalette(plpal);
    GlobalUnlock(hMem);
    GlobalFree(hMem);
  }
  return;
}


