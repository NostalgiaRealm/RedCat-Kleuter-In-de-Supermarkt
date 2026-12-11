
/* ==== FUN_004419e5 @ 004419e5 ==== 
 * signature: LPVOID __fastcall FUN_004419e5(byte * param_1, byte * param_2)
 * body: 004419e5-004419e8
 */

/* WARNING: Unable to track spacebase fully for stack */

LPVOID __fastcall FUN_004419e5(byte *param_1,byte *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  HGLOBAL pvVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar19;
  undefined4 *in_EAX;
  uint uVar16;
  int iVar17;
  LPVOID pvVar18;
  byte bVar20;
  byte *pbVar22;
  char cVar23;
  undefined2 uVar24;
  byte bVar27;
  undefined4 uVar26;
  byte *unaff_EBX;
  byte *pbVar28;
  short sVar29;
  uint uVar30;
  int *piVar32;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 uVar33;
  int unaff_EDI;
  undefined1 *puVar34;
  undefined2 in_SS;
  byte in_CF;
  bool bVar35;
  byte in_PF;
  byte in_AF;
  bool in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  byte abStack_8 [4];
  uint uStack_4;
  byte *pbVar21;
  uint *puVar25;
  int *piVar31;
  
  uStack_4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
             (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
             (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
             (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
             (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  if (in_ZF) {
    in_EAX = (undefined4 *)*in_EAX;
  }
  *param_1 = *param_1 + (char)in_EAX;
  bVar2 = *unaff_EBX;
  *param_1 = *param_1 | (byte)param_1;
  bVar20 = (byte)param_1 | *unaff_EBX;
  pbVar21 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),bVar20);
  bVar14 = (char)in_EAX + bVar2 + 5 | 0xd;
  bVar13 = (byte)param_2;
  bVar2 = bVar13 + *param_2 + *unaff_EBX;
  bVar35 = CARRY1(bVar13 + *param_2,*unaff_EBX) || CARRY1(bVar2,CARRY1(bVar13,*param_2));
  cVar23 = bVar2 + CARRY1(bVar13,*param_2);
  puVar25 = (uint *)CONCAT31((int3)((uint)param_2 >> 8),cVar23);
  bVar2 = bVar14 + 0x15;
  uVar16 = CONCAT31((int3)((uint)in_EAX >> 8),bVar2 + bVar35);
  uVar4 = (uint)(0xea < bVar14 || CARRY1(bVar2,bVar35));
  uVar5 = uVar16 + 0x18171615;
  iVar17 = uVar5 + uVar4;
  uVar5 = (uint)(0xe7e8e9ea < uVar16 || CARRY4(uVar5,uVar4));
  pbVar22 = (byte *)*puVar25;
  uVar4 = *puVar25;
  *puVar25 = (uVar4 - (int)unaff_EBX) - uVar5;
  uVar4 = (uint)(pbVar22 < unaff_EBX || uVar4 - (int)unaff_EBX < uVar5);
  uVar5 = (int)unaff_EBX - *(int *)(abStack_8 + (int)unaff_EBX);
  bVar35 = unaff_EBX < *(byte **)(abStack_8 + (int)unaff_EBX) || uVar5 < uVar4;
  pbVar28 = (byte *)(uVar5 - uVar4);
  bVar14 = (byte)iVar17;
  bVar2 = bVar14 - 0x1c;
  iVar17 = (CONCAT31((int3)((uint)iVar17 >> 8),bVar2 - bVar35) + -0x1e1d1d1d) -
           (uint)(bVar14 < 0x1c || bVar2 < bVar35);
  bVar19 = (byte)((uint)iVar17 >> 8);
  *pbVar21 = *pbVar21 & bVar19;
  bVar2 = *pbVar28;
  bVar13 = (byte)iVar17;
  uVar30 = (uint)&stack0x00000000 & uRam29282726;
  *(int *)pbVar21 = *(int *)pbVar21 - unaff_EBP;
  pbVar22 = (byte *)CONCAT22((short)((uint)param_1 >> 0x10),
                             CONCAT11((char)((uint)param_1 >> 8) - *pbVar28,bVar20));
  bVar14 = bVar13 - 0x2d;
  bVar20 = 9 < (bVar14 & 0xf) | in_AF;
  bVar35 = 0x99 < bVar14 || bVar13 < 0x2d;
  bVar14 = bVar14 + bVar20 * -6 + bVar35 * -0x60;
  bVar20 = 9 < (bVar14 & 0xf) | bVar20;
  bVar35 = 0x99 < bVar14 || bVar35;
  bVar15 = bVar14 + bVar20 * -6 + bVar35 * -0x60;
  bVar27 = (byte)((uint)param_2 >> 8);
  *pbVar22 = *pbVar22 ^ bVar27;
  bVar14 = *pbVar28;
  *(uint *)(uVar30 - 4) =
       (CONCAT31((int3)(CONCAT22((short)((uint)iVar17 >> 0x10),CONCAT11(bVar19 & bVar2,bVar13)) >> 8
                       ),bVar15 + (9 < (bVar15 & 0xf) | bVar20) * -6 +
                         (0x99 < bVar15 || bVar35) * -0x60) ^ 0x38373600) - 1;
  *(byte **)(uVar30 - 8) = pbVar22 + 1;
  *(uint *)(uVar30 - 0xc) =
       CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(bVar27 ^ bVar14,cVar23));
  *(byte **)(uVar30 - 0x10) = pbVar28;
  *(byte **)(uVar30 - 0x14) = pbVar28;
  *(byte **)(uVar30 - 0x18) = pbVar28;
  *(uint *)(uVar30 - 0x1c) = uVar30 - 0x18;
  *(int *)(uVar30 - 0x20) = unaff_EBP + -2;
  *(undefined4 *)(uVar30 - 0x24) = unaff_ESI;
  *(int *)(uVar30 - 0x28) = unaff_EDI + 2;
  uVar26 = *(undefined4 *)(uVar30 - 0x28);
  uVar33 = *(undefined4 *)(uVar30 - 0x1c);
  uVar6 = *(undefined4 *)(uVar30 + 4);
  uVar7 = *(undefined4 *)(uVar30 + 8);
  puVar8 = *(undefined4 **)(uVar30 + 0xc);
  uVar9 = *puVar8;
  uVar10 = puVar8[1];
  uVar11 = puVar8[2];
  puVar8[2] = uVar26;
  puVar8[1] = uVar33;
  *puVar8 = uVar6;
  puVar8[-1] = uVar7;
  puVar8[-2] = puVar8 + 3;
  puVar8[-3] = uVar9;
  puVar8[-4] = uVar10;
  puVar8[-5] = uVar11;
  puVar8[-6] = uVar26;
  puVar8[-7] = uVar33;
  puVar8[-8] = uVar6;
  puVar8[-9] = uVar7;
  puVar8[-10] = puVar8 + -5;
  puVar8[-0xb] = uVar9;
  puVar8[-0xc] = uVar10;
  puVar8[-0xd] = uVar11;
  puVar8[-0xe] = uVar26;
  puVar8[-0xf] = uVar33;
  puVar8[-0x10] = uVar6;
  puVar8[-0x11] = uVar7;
  puVar8[-0x12] = puVar8 + -0xd;
  puVar8[-0x13] = uVar9;
  puVar8[-0x14] = uVar10;
  puVar8[-0x15] = uVar11;
  puVar34 = (undefined1 *)puVar8[0x23];
  uVar33 = puVar8[0x24];
  iVar17 = puVar8[0x27];
  uVar26 = puVar8[0x28];
  pvVar18 = (LPVOID)puVar8[0x2a];
  sVar29 = (short)(puVar8 + 0x2b) + -2;
  piVar31 = (int *)CONCAT22((short)((uint)(puVar8 + 0x2b) >> 0x10),sVar29);
  puVar3 = (undefined2 *)segment(in_SS,sVar29);
  *puVar3 = 0x6868;
  piVar31[-1] = 0x6b6a6968;
  iVar17 = *(int *)((int)piVar31 + *(int *)(iVar17 + 0x6b) * 0xd6 + 0x68);
  uVar24 = (undefined2)uVar26;
  uVar1 = in(uVar24);
  *puVar34 = uVar1;
  uVar1 = in(uVar24);
  puVar34[1] = uVar1;
  uVar1 = in(uVar24);
  puVar34[2] = uVar1;
  uVar1 = in(uVar24);
  puVar34[3] = uVar1;
  uVar1 = in(uVar24);
  puVar34[4] = uVar1;
  uVar1 = in(uVar24);
  puVar34[5] = uVar1;
  uVar1 = in(uVar24);
  puVar34[6] = uVar1;
  uVar1 = in(uVar24);
  puVar34[7] = uVar1;
  uVar1 = in(uVar24);
  puVar34[8] = uVar1;
  uVar1 = in(uVar24);
  puVar34[9] = uVar1;
  uVar1 = in(uVar24);
  puVar34[10] = uVar1;
  uVar1 = in(uVar24);
  puVar34[0xb] = uVar1;
  uVar1 = in(uVar24);
  puVar34[0xc] = uVar1;
  uVar1 = in(uVar24);
  puVar34[0xd] = uVar1;
  uVar1 = in(uVar24);
  puVar34[0xe] = uVar1;
  uVar1 = in(uVar24);
  puVar34[0xf] = uVar1;
  uVar1 = in(uVar24);
  puVar34[0x10] = uVar1;
  uVar1 = in(uVar24);
  puVar34[0x11] = uVar1;
  uVar1 = in(uVar24);
  puVar34[0x12] = uVar1;
  uVar1 = in(uVar24);
  puVar34[0x13] = uVar1;
  uVar1 = in(uVar24);
  puVar34[0x14] = uVar1;
  uVar1 = in(uVar24);
  puVar34[0x15] = uVar1;
  uVar1 = in(uVar24);
  puVar34[0x16] = uVar1;
  uVar1 = in(uVar24);
  puVar34[0x17] = uVar1;
  uVar1 = in(uVar24);
  puVar34[0x18] = uVar1;
  uVar1 = in(uVar24);
  puVar34[0x19] = uVar1;
  uVar1 = in(uVar24);
  puVar34[0x1a] = uVar1;
  uVar1 = in(uVar24);
  puVar34[0x1b] = uVar1;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x1c) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x20) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x24) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x28) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x2c) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x30) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x34) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x38) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x3c) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x40) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x44) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x48) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x4c) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x50) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x54) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x58) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x5c) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x60) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 100) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x68) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x6c) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x70) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x74) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x78) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x7c) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x80) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x84) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x88) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x8c) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x90) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x94) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x98) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0x9c) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0xa0) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0xa4) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0xa8) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0xac) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0xb0) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0xb4) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0xb8) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0xbc) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0xc0) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0xc4) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 200) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0xcc) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0xd0) = uVar26;
  uVar26 = in(uVar24);
  *(undefined4 *)(puVar34 + 0xd4) = uVar26;
  piVar31[-2] = iVar17 * 0x6c;
  pvVar12 = DAT_00528f48;
  piVar31[-3] = uVar33;
  piVar32 = piVar31 + -3;
  if ((pvVar12 != (HGLOBAL)0x0) &&
     (pvVar18 = (LPVOID)*piVar31, piVar32 = piVar31 + -3, DAT_00538334 < (int)pvVar18)) {
    piVar31[-4] = (int)pvVar12;
    piVar32 = piVar31 + -5;
    piVar31[-5] = 0x441b0a;
    GlobalUnlock((HGLOBAL)piVar31[-4]);
    *(HGLOBAL *)((int)piVar32 + -4) = DAT_00528f48;
    *(undefined4 *)((int)piVar32 + -8) = 0x441b15;
    pvVar18 = (LPVOID)FUN_004a95e3(*(HGLOBAL *)((int)piVar32 + -4));
    DAT_00528f48 = (HGLOBAL)0x0;
    DAT_00528f44 = (LPVOID)0x0;
    DAT_00538334 = 0;
  }
  if (DAT_00528f44 == (LPVOID)0x0) {
    DAT_00538334 = *piVar31 + 0x2000;
    if (0x10000 < DAT_00538334) {
      DAT_00538334 = 0x10000;
    }
    *(int *)((int)piVar32 + -4) = DAT_00538334;
    *(undefined4 *)((int)piVar32 + -8) = 2;
    *(undefined4 *)((int)piVar32 + -0xc) = 0x441b5c;
    DAT_00528f48 = FUN_004a94a2(*(ushort *)((int)piVar32 + -8),*(uint *)((int)piVar32 + -4));
    if (DAT_00528f48 == (HGLOBAL)0x0) {
      *(undefined4 *)((int)piVar32 + -4) = 1;
      *(undefined **)((int)piVar32 + -8) = &DAT_00538420;
                    /* WARNING: Subroutine does not return */
      *(undefined4 *)((int)piVar32 + -0xc) = 0x441b71;
      _longjmp(*(int **)((int)piVar32 + -8),*(int *)((int)piVar32 + -4));
    }
    *(HGLOBAL *)((int)piVar32 + -4) = DAT_00528f48;
    *(undefined4 *)((int)piVar32 + -8) = 0x441b80;
    pvVar18 = GlobalLock(*(HGLOBAL *)((int)piVar32 + -4));
    DAT_00528f44 = pvVar18;
  }
  return pvVar18;
}


