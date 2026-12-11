
/* ==== FUN_10008ce1 @ 10008ce1 ==== 
 * signature: undefined __fastcall FUN_10008ce1(int param_1, int param_2)
 * body: 10008ce1-10008ce3
 */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_10008ce1(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  uint *puVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  byte *in_EAX;
  byte *pbVar11;
  undefined2 uVar16;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar23;
  int iVar20;
  byte bVar24;
  char *pcVar22;
  byte bVar26;
  char *unaff_EBX;
  byte *pbVar25;
  byte *unaff_ESI;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  undefined3 uVar15;
  uint uVar21;
  
  LOCK();
  bVar24 = *in_EAX;
  *in_EAX = (byte)in_EAX;
  uVar15 = (undefined3)((uint)in_EAX >> 8);
  pbVar11 = (byte *)CONCAT31(uVar15,bVar24);
  UNLOCK();
  *(char *)(param_2 + -0x7a) = *(char *)(param_2 + -0x7a) + (char)unaff_EBX;
  bVar19 = *pbVar11;
  bVar18 = (byte)param_2;
  *pbVar11 = *pbVar11 + bVar18;
  LOCK();
  bVar10 = *pbVar11;
  *pbVar11 = bVar24;
  pbVar11 = (byte *)CONCAT31(uVar15,bVar10);
  UNLOCK();
  bVar24 = *unaff_ESI;
  bVar17 = (byte)((uint)param_1 >> 8);
  bVar1 = *unaff_ESI;
  *unaff_ESI = bVar1 + bVar17 + CARRY1(bVar19,bVar18);
  LOCK();
  bVar9 = *pbVar11;
  *pbVar11 = bVar10;
  UNLOCK();
  *(char *)CONCAT31(uVar15,bVar9) =
       *(char *)CONCAT31(uVar15,bVar9) + bVar9 +
       (CARRY1(bVar24,bVar17) || CARRY1(bVar1 + bVar17,CARRY1(bVar19,bVar18)));
  iVar20 = CONCAT31(uVar15,bVar9 + 0x3c);
  *(int *)(&stack0x00000004 + iVar20) = *(int *)(&stack0x00000004 + iVar20) + iVar20;
  bVar9 = bVar9 + 0x52;
  iVar20 = param_2 + *(int *)(CONCAT31(uVar15,bVar9) + 0x10008685);
  uVar16 = (undefined2)((uint)in_EAX >> 0x10);
  bVar10 = bVar9 % 0x86;
  pcVar22 = (char *)CONCAT31((int3)(CONCAT22(uVar16,CONCAT11(bVar9 / 0x86,bVar9)) >> 8),bVar10);
  bVar18 = (byte)iVar20;
  *pcVar22 = *pcVar22 + bVar18;
  bVar9 = bVar10 / 0x86;
  uVar15 = (undefined3)(CONCAT22(uVar16,CONCAT11(bVar9,bVar10)) >> 8);
  pbVar11 = (byte *)CONCAT31(uVar15,bVar10 % 0x86);
  bVar24 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar18;
  LOCK();
  bVar19 = *pbVar11;
  *pbVar11 = bVar10 % 0x86;
  pbVar11 = (byte *)CONCAT31(uVar15,bVar19);
  UNLOCK();
  bVar10 = *pbVar11;
  bVar26 = (byte)((uint)unaff_EBX >> 8);
  bVar1 = *pbVar11 + bVar26;
  *pbVar11 = bVar1 + CARRY1(bVar24,bVar18);
  *pbVar11 = bVar19;
  bVar23 = (byte)((uint)iVar20 >> 8);
  *(char *)(iVar20 + -0x79) =
       *(char *)(iVar20 + -0x79) + bVar23 +
       (CARRY1(bVar10,bVar26) || CARRY1(bVar1,CARRY1(bVar24,bVar18)));
  bVar24 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar18;
  LOCK();
  cVar2 = *unaff_EBX;
  *unaff_EBX = (char)unaff_EBX;
  puVar12 = (undefined4 *)CONCAT31((int3)((uint)unaff_EBX >> 8),cVar2);
  UNLOCK();
  bVar27 = CARRY1(bVar23,bVar19) || CARRY1(bVar23 + bVar19,CARRY1(bVar24,bVar18));
  bVar10 = bVar23 + bVar19 + CARRY1(bVar24,bVar18);
  LOCK();
  puVar4 = (undefined1 *)*puVar12;
  *puVar12 = puVar12;
  UNLOCK();
  bVar28 = CARRY1(bVar9,bVar19) || CARRY1(bVar9 + bVar19,bVar27);
  LOCK();
  uVar3 = *puVar4;
  *puVar4 = (char)puVar4;
  puVar13 = (undefined4 *)CONCAT31((int3)((uint)puVar4 >> 8),uVar3);
  UNLOCK();
  bVar24 = bVar10 + bVar19;
  bVar29 = CARRY1(bVar10,bVar19) || CARRY1(bVar24,bVar28);
  bVar24 = bVar24 + bVar28;
  pbVar11 = (byte *)CONCAT22((short)((uint)iVar20 >> 0x10),CONCAT11(bVar24,bVar18));
  LOCK();
  puVar12 = (undefined4 *)*puVar13;
  *puVar13 = puVar13;
  UNLOCK();
  bVar28 = CARRY1(bVar19,bVar17) || CARRY1(bVar19 + bVar17,bVar29);
  bVar10 = bVar19 + bVar17 + bVar29;
  pbVar25 = (byte *)CONCAT31((int3)(CONCAT22(uVar16,CONCAT11(bVar9 + bVar19 + bVar27,bVar19)) >> 8),
                             bVar10);
  LOCK();
  puVar13 = (undefined4 *)*puVar12;
  *puVar12 = puVar12;
  UNLOCK();
  bVar27 = CARRY1(*pbVar25,bVar10) || CARRY1(*pbVar25 + bVar10,bVar28);
  *pbVar25 = *pbVar25 + bVar10 + bVar28;
  *(char *)puVar13 = (char)puVar13;
  bVar28 = CARRY1(*pbVar25,bVar24) || CARRY1(*pbVar25 + bVar24,bVar27);
  *pbVar25 = *pbVar25 + bVar24 + bVar27;
  *(char *)puVar13 = (char)puVar13;
  bVar24 = *pbVar11;
  bVar10 = (byte)param_1;
  bVar19 = *pbVar11;
  *pbVar11 = bVar19 + bVar10 + bVar28;
  LOCK();
  puVar5 = (uint *)*puVar13;
  *puVar13 = puVar13;
  UNLOCK();
  *(byte *)(puVar5 + param_1 + -0x1dda7c00) =
       (byte)puVar5[param_1 + -0x1dda7c00] + bVar10 +
       (CARRY1(bVar24,bVar10) || CARRY1(bVar19 + bVar10,bVar28));
  *(byte *)puVar5 = (byte)*puVar5 + bVar18;
  bVar10 = bVar10 ^ (byte)*(undefined4 *)(pbVar25 + 0x10001000);
  *puVar5 = (uint)(pbVar11 + *puVar5);
  bVar27 = CARRY1(bVar18,(byte)*puVar5);
  bVar18 = bVar18 + (byte)*puVar5;
  uVar21 = CONCAT31((int3)((uint)pbVar11 >> 8),bVar18);
  bVar24 = (byte)*puVar5 + bVar18;
  bVar28 = CARRY1((byte)*puVar5,bVar18) || CARRY1(bVar24,bVar27);
  *(byte *)puVar5 = bVar24 + bVar27;
  bVar24 = (byte)*puVar5 + bVar18;
  bVar27 = CARRY1((byte)*puVar5,bVar18) || CARRY1(bVar24,bVar28);
  *(byte *)puVar5 = bVar24 + bVar28;
  bVar24 = (byte)*puVar5 + bVar18;
  bVar28 = CARRY1((byte)*puVar5,bVar18) || CARRY1(bVar24,bVar27);
  *(byte *)puVar5 = bVar24 + bVar27;
  uVar7 = *puVar5;
  bVar24 = (byte)*puVar5 + bVar18;
  *(byte *)puVar5 = bVar24 + bVar28;
  *(byte *)puVar5 = (byte)*puVar5 + bVar18 + (CARRY1((byte)uVar7,bVar18) || CARRY1(bVar24,bVar28));
  uVar7 = *puVar5;
  pcVar22 = (char *)(uVar21 + *puVar5);
  uVar8 = *puVar5;
  bVar19 = (byte)pcVar22;
  bVar24 = (byte)*puVar5 + bVar19;
  *(byte *)puVar5 = bVar24 + CARRY4(uVar21,uVar7);
  *(byte *)((int)puVar5 + (int)pcVar22) =
       *(byte *)((int)puVar5 + (int)pcVar22) + (char)puVar5 +
       (CARRY1((byte)uVar8,bVar19) || CARRY1(bVar24,CARRY4(uVar21,uVar7)));
  puVar14 = puVar5 + 0x4040404;
  uVar7 = *puVar14;
  bVar24 = (byte)*puVar14 + bVar19;
  *(byte *)puVar14 = bVar24 + ((uint *)0xefefefef < puVar5);
  *(byte *)puVar14 =
       (byte)*puVar14 + bVar19 +
       (CARRY1((byte)uVar7,bVar19) || CARRY1(bVar24,(uint *)0xefefefef < puVar5));
  *(byte *)puVar14 = (byte)*puVar14 | bVar10;
  *(byte *)puVar14 = (byte)*puVar14 | bVar19;
  *puVar14 = *puVar14 | (uint)pcVar22;
  uVar7 = *puVar14;
  *(byte *)puVar14 = (byte)*puVar14 + bVar19;
  *pcVar22 = *pcVar22 + bVar10 + CARRY1((byte)uVar7,bVar19);
  cRam10100e10 = cRam10100e10 + (bVar10 | (byte)*(undefined4 *)((int)puVar14 + (int)pcVar22));
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}


