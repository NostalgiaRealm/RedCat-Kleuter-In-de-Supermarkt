
/* ==== FUN_1018_1138 @ 1018:1138 ==== 
 * signature: undefined2 __stdcall16near FUN_1018_1138(int * param_1, uint param_2, uint param_3, uint param_4, uint param_5, uint param_6, uint param_7, uint param_8)
 * body: 1018:1138-1018:1345
 */

undefined2
FUN_1018_1138(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
             uint param_7,uint param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  bool bVar13;
  bool bVar14;
  char cVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  byte *pbVar24;
  uint uVar25;
  byte *pbVar26;
  int iVar27;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar28;
  bool bVar29;
  int local_e;
  byte *local_c;
  
  uVar18 = param_3;
  LOCK();
  param_3 = 0;
  UNLOCK();
  *(undefined1 *)(param_1 + 1) = 0x20;
  if ((param_8 & 0x8000) != 0) {
    param_8 = param_8 & 0x7fff;
    *(undefined1 *)(param_1 + 1) = 0x2d;
  }
  if (param_8 == 0) {
    if (((param_4 == 0 && param_5 == 0) && param_6 == 0) && param_7 == 0) goto LAB_1018_11c4;
  }
  else if (param_8 == 0x7fff) {
    if ((((param_4 != 0 || param_5 != 0) || param_6 != 0) ||
        ((pbVar24 = (byte *)&DAT_1028_0858, param_7 != 0x8000 &&
         ((param_7 != 0xc000 || (pbVar24 = (byte *)&DAT_1028_085e, (char)param_1[1] != '-')))))) &&
       (pbVar24 = (byte *)&DAT_1028_084a, (param_7 & 0x4000) != 0)) {
      pbVar24 = (byte *)&DAT_1028_0851;
    }
    *param_1 = 1;
    pbVar26 = (byte *)((int)param_1 + 3);
    for (iVar27 = *pbVar24 + 1; iVar27 != 0; iVar27 = iVar27 + -1) {
      pbVar1 = pbVar26;
      pbVar26 = pbVar26 + 1;
      pbVar2 = pbVar24;
      pbVar24 = pbVar24 + 1;
      *pbVar1 = *pbVar2;
    }
    return 0;
  }
  lVar12 = (ulong)param_8 * 0x4d10 + (ulong)((param_8 >> 8) * 0x4d);
  uVar20 = (uint)lVar12;
  uVar17 = (param_7 >> 8) * 0x9a;
  iVar27 = ((int)((ulong)lVar12 >> 0x10) + (uint)CARRY2(uVar20,uVar17) + -0x1343) -
           (uint)(uVar20 + uVar17 < 0x12f4);
  FUN_1018_197c(1,-iVar27,(uint *)CONCAT22(unaff_SS,&param_3));
  while (0x3ffe < param_8) {
    iVar27 = iVar27 + 1;
    FUN_1018_1a51((int *)CONCAT22(unaff_CS,(int *)0x112c),(uint *)CONCAT22(unaff_SS,&param_3));
  }
  *param_1 = iVar27;
  if (((param_2 & 1) == 0) || (uVar18 = uVar18 + iVar27, -1 < (int)uVar18)) {
    if (0x15 < uVar18) {
      uVar18 = 0x15;
    }
    local_e = uVar18 + 1;
    bVar19 = 0;
    for (cVar15 = -((char)param_8 + '\x02'); cVar15 != '\0'; cVar15 = cVar15 + -1) {
      uVar17 = param_7 & 1;
      param_7 = param_7 >> 1;
      bVar19 = (byte)(CONCAT11((param_3 & 1) != 0,bVar19) >> 1);
      param_3 = (uint)(CONCAT12((param_4 & 1) != 0,param_3) >> 1);
      param_4 = (uint)(CONCAT12((param_5 & 1) != 0,param_4) >> 1);
      param_5 = (uint)(CONCAT12((param_6 & 1) != 0,param_5) >> 1);
      param_6 = (uint)(CONCAT12(uVar17 != 0,param_6) >> 1);
    }
    LOCK();
    UNLOCK();
    pbVar24 = (byte *)(param_1 + 2);
    do {
      local_c = pbVar24;
      uVar7 = (ulong)CONCAT12((char)bVar19 < '\0',param_3) << 1;
      bVar29 = (uVar7 & 0x10000) != 0;
      uVar8 = (ulong)CONCAT12(bVar29,param_4) << 1;
      bVar28 = (uVar8 & 0x10000) != 0;
      uVar9 = (ulong)CONCAT12(bVar28,param_5) << 1;
      bVar13 = (uVar9 & 0x10000) != 0;
      uVar10 = (ulong)CONCAT12(bVar13,param_6) << 1;
      bVar14 = (uVar10 & 0x10000) != 0;
      uVar11 = (ulong)CONCAT12(bVar14,param_7) << 1;
      uVar20 = (uint)((uVar7 & 0xffff | (ulong)((char)bVar19 < '\0')) << 1) |
               (uint)((char)(bVar19 * '\x02') < '\0');
      uVar25 = (uint)((uVar8 & 0xffff | (ulong)bVar29) << 1) | (uint)((uVar7 & 0x8000) != 0);
      uVar22 = (uint)((uVar9 & 0xffff | (ulong)bVar28) << 1) | (uint)((uVar8 & 0x8000) != 0);
      uVar21 = (uint)((uVar10 & 0xffff | (ulong)bVar13) << 1) | (uint)((uVar9 & 0x8000) != 0);
      uVar23 = (uint)((uVar11 & 0xffff | (ulong)bVar14) << 1) | (uint)((uVar10 & 0x8000) != 0);
      uVar17 = (uint)CARRY1(bVar19 * '\x04',bVar19);
      uVar3 = uVar20 + param_3;
      uVar20 = (uint)(CARRY2(uVar20,param_3) || CARRY2(uVar3,uVar17));
      uVar4 = uVar25 + param_4;
      uVar25 = (uint)(CARRY2(uVar25,param_4) || CARRY2(uVar4,uVar20));
      uVar5 = uVar22 + param_5;
      uVar22 = (uint)(CARRY2(uVar22,param_5) || CARRY2(uVar5,uVar25));
      uVar6 = uVar21 + param_6;
      uVar21 = (uint)(CARRY2(uVar21,param_6) || CARRY2(uVar6,uVar22));
      bVar28 = CARRY2(uVar23,param_7);
      uVar23 = uVar23 + param_7;
      bVar29 = (char)(bVar19 * '\x05') < '\0';
      bVar19 = bVar19 * '\n';
      uVar7 = (ulong)CONCAT12(bVar29,uVar3 + uVar17) << 1;
      param_3 = (uint)uVar7 | (uint)bVar29;
      bVar29 = (uVar7 & 0x10000) != 0;
      uVar7 = (ulong)CONCAT12(bVar29,uVar4 + uVar20) << 1;
      param_4 = (uint)uVar7 | (uint)bVar29;
      bVar29 = (uVar7 & 0x10000) != 0;
      uVar7 = (ulong)CONCAT12(bVar29,uVar5 + uVar25) << 1;
      param_5 = (uint)uVar7 | (uint)bVar29;
      bVar29 = (uVar7 & 0x10000) != 0;
      uVar7 = (ulong)CONCAT12(bVar29,uVar6 + uVar22) << 1;
      param_6 = (uint)uVar7 | (uint)bVar29;
      bVar29 = (uVar7 & 0x10000) != 0;
      uVar7 = (ulong)CONCAT12(bVar29,uVar23 + uVar21) << 1;
      param_7 = (uint)uVar7 | (uint)bVar29;
      bVar16 = (((((uVar11 & 0x10000) != 0) << 1 | (uVar11 & 0x8000) != 0) +
                (bVar28 || CARRY2(uVar23,uVar21))) * '\x02' | (uVar7 & 0x10000) != 0) + 0x30;
      LOCK();
      UNLOCK();
      *local_c = bVar16;
      LOCK();
      UNLOCK();
      local_e = local_e + -1;
      pbVar24 = local_c + 1;
    } while (local_e != 0);
    local_c = local_c + -1;
    bVar29 = bVar16 == 0x35;
    if (0x34 < bVar16) {
      for (; param_1 + 2 <= local_c; local_c = local_c + -1) {
        if (*local_c != 0x39) goto LAB_1018_1317;
        *local_c = 0x30;
      }
      local_c = local_c + 1;
      *local_c = 0x30;
      *param_1 = *param_1 + 1;
LAB_1018_1317:
      *local_c = *local_c + 1;
      *(char *)((int)param_1 + 3) = ((char)local_c - (char)(param_1 + 2)) + '\x01';
      return 1;
    }
    if (uVar18 != 0) {
      do {
        if (uVar18 == 0) break;
        uVar18 = uVar18 - 1;
        pbVar2 = local_c;
        local_c = local_c + -1;
        bVar29 = *pbVar2 == 0x30;
      } while (bVar29);
      if (!bVar29) {
        *(char *)((int)param_1 + 3) = (char)uVar18 + '\x01';
        return 1;
      }
    }
  }
LAB_1018_11c4:
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0x20;
  *(undefined1 *)((int)param_1 + 3) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return 1;
}


