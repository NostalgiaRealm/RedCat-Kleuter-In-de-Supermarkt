
/* ==== FUN_10002b66 @ 10002b66 ==== 
 * signature: undefined __fastcall FUN_10002b66(byte * param_1, double * param_2)
 * body: 10002b66-10002b67
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_10002b66(byte *param_1,double *param_2)

{
  byte bVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar13;
  uint *in_EAX;
  uint *puVar7;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte *unaff_EBX;
  byte *unaff_ESI;
  byte *unaff_EDI;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  float10 in_ST0;
  
  puVar2 = (uint *)*in_EAX;
  puVar7 = (uint *)((int)in_EAX - *in_EAX);
  pbVar9 = (byte *)((int)param_2 + -0x7efffed);
  bVar1 = *pbVar9;
  bVar6 = (byte)((uint)unaff_EBX >> 8);
  bVar13 = *pbVar9 + bVar6;
  *pbVar9 = bVar13 + (in_EAX < puVar2);
  uVar4 = (uint)(CARRY1(bVar1,bVar6) || CARRY1(bVar13,in_EAX < puVar2));
  bVar17 = CARRY4((uint)puVar7,*puVar7) || CARRY4((int)puVar7 + *puVar7,uVar4);
  iVar8 = (int)puVar7 + *puVar7 + uVar4;
  bVar16 = (byte)((uint)param_2 >> 8);
  bVar18 = CARRY1(*unaff_ESI,bVar16) || CARRY1(*unaff_ESI + bVar16,bVar17);
  *unaff_ESI = *unaff_ESI + bVar16 + bVar17;
  pbVar9 = (byte *)CONCAT31((int3)((uint)iVar8 >> 8),(byte)iVar8 + bVar18);
  unaff_ESI[0x14] = unaff_ESI[0x14] + (char)((uint)iVar8 >> 8) + CARRY1((byte)iVar8,bVar18);
  bVar1 = *pbVar9;
  bVar15 = (byte)param_2;
  *pbVar9 = *pbVar9 + bVar15;
  bVar5 = (byte)uRamd5100014;
  bVar17 = CARRY1(bVar5,CARRY1(bVar1,bVar15));
  uVar4 = (uint)uRamd5100014 >> 8;
  bVar13 = *unaff_ESI;
  bVar14 = (byte)((uint)param_1 >> 8);
  bVar6 = *unaff_ESI + bVar14;
  *unaff_ESI = bVar6 + bVar17;
  pbVar9 = (byte *)(CONCAT31((int3)uVar4,bVar5 + CARRY1(bVar1,bVar15)) + 0x17ad1000 +
                   (uint)(CARRY1(bVar13,bVar14) || CARRY1(bVar6,bVar17)));
  *pbVar9 = *pbVar9 + bVar15;
  *pbVar9 = *pbVar9 + bVar15;
  *param_2 = (double)in_ST0;
  bVar1 = *pbVar9;
  *pbVar9 = *pbVar9 + bVar15;
  bVar17 = pbVar9 < *(byte **)pbVar9 ||
           (uint)((int)pbVar9 - *(int *)pbVar9) < (uint)CARRY1(bVar1,bVar15);
  iVar8 = ((int)pbVar9 - *(int *)pbVar9) - (uint)CARRY1(bVar1,bVar15);
  bVar13 = (byte)((uint)iVar8 >> 8);
  bVar1 = *unaff_EDI + bVar13;
  bVar18 = CARRY1(*unaff_EDI,bVar13) || CARRY1(bVar1,bVar17);
  *unaff_EDI = bVar1 + bVar17;
  bVar6 = (byte)iVar8;
  bVar17 = bVar6 < bVar18;
  bVar6 = bVar6 - bVar18;
  bVar5 = (byte)param_1;
  bVar19 = CARRY1(bVar16,bVar5) || CARRY1(bVar16 + bVar5,bVar17);
  bVar18 = bVar6 < bVar19;
  bVar6 = bVar6 - bVar19;
  bVar1 = *param_1;
  bVar13 = *param_1;
  *param_1 = bVar13 + bVar6 + bVar18;
  pcVar10 = (char *)((CONCAT31((int3)((uint)iVar8 >> 8),bVar6) + -0x1d331000) -
                    (uint)(CARRY1(bVar1,bVar6) || CARRY1(bVar13 + bVar6,bVar18)));
  *pcVar10 = *pcVar10 + bVar15;
  pbVar9 = unaff_EDI + 1;
  uRam4810001d._0_1_ = (byte)uRam4810001d + bVar15 * '\x02';
  *pbVar9 = -*pbVar9;
  uRam4810001d = CONCAT31(uRam4810001d._1_3_,(byte)uRam4810001d + bVar15) & 0xffffff1d;
  *unaff_ESI = *unaff_ESI + bVar5;
  uRam4810001d = uRam4810001d & 0x4810001d;
  *pbVar9 = *pbVar9 + 0x1d;
  puVar11 = (undefined4 *)CONCAT31(0x481000,(byte)uRam4810001d & 0x1d);
  pcVar10 = (char *)((int)puVar11 + 0x8100022);
  *pcVar10 = *pcVar10 + bVar5;
  uVar3 = *puVar11;
  bVar1 = *unaff_EBX;
  *unaff_EBX = *unaff_EBX + (byte)unaff_EBX;
  param_1[0x5100023] = param_1[0x5100023] + bVar16 + bVar5 + bVar17 + CARRY1(bVar1,(byte)unaff_EBX);
  puVar12 = (undefined1 *)((uint)((uint3)((uint)uVar3 >> 8) & 0x481000) << 8);
  *puVar12 = *puVar12;
  cRam00000000 = cRam00000000 + bVar15 * '\x02';
  bVar1 = cRam62100026 - 0x26;
  cRam62100026 = cRam62100026 + -0x4c;
  (param_1 + 0x2a5c1000)[(int)unaff_EDI] =
       (param_1 + 0x2a5c1000)[(int)unaff_EDI] + 0x26 + (bVar1 < 0x26);
  cRam62100026 = cRam62100026 + bVar15;
  cRam6210002a = cRam6210002a + bVar15;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


