
/* ==== FUN_004d9a81 @ 004d9a81 ==== 
 * signature: undefined4 __stdcall FUN_004d9a81(void)
 * body: 004d9a81-004d9cfc
 */

undefined4 FUN_004d9a81(void)

{
  byte bVar1;
  short sVar2;
  ushort *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  HFONT pHVar7;
  short sVar8;
  undefined4 unaff_ESI;
  HFONT pHVar9;
  CHAR local_98 [128];
  CHAR *local_18;
  byte local_12 [2];
  short local_10;
  short local_e;
  short local_c;
  byte local_9;
  byte local_8;
  byte local_7;
  byte local_6;
  byte local_5;
  
  if (*(int *)(DAT_0052bef4 + 0x87) == 0) {
    uVar4 = 0;
  }
  else {
    sVar2 = *(short *)(DAT_00537970 + 0x4a);
    pHVar9 = (HFONT)0x0;
    *DAT_0052bef4 = *DAT_0052bef4 & 0xfffe;
    pHVar7 = pHVar9;
    if (((((*DAT_0052bef4 & 0x10) != 0) &&
         (pHVar7 = DAT_00528190, *(short *)(DAT_00537970 + 0x44) != 0)) &&
        (pHVar7 = pHVar9, *(short *)(DAT_00537970 + 0x44) == 4)) &&
       ((pHVar7 = DAT_005281c0, 9 < sVar2 && (pHVar7 = pHVar9, sVar2 < 0xd)))) {
      pHVar7 = DAT_005281b0;
    }
    if (pHVar7 == (HFONT)0x0) {
      puVar5 = FUN_004d15c2(&DAT_0052bca8,*(short *)(DAT_00537970 + 0x44),
                            CONCAT22((short)((uint)unaff_ESI >> 0x10),sVar2),(ushort *)local_12,
                            local_98);
      puVar6 = (undefined4 *)FUN_004d1679((int)puVar5,sVar2);
      if (puVar6 == (undefined4 *)0x0) {
        local_5 = 1;
        local_c = -sVar2;
        sVar8 = 0;
        local_e = 0;
        local_6 = 0;
        local_10 = 0;
        local_18 = local_98;
        local_7 = 0;
        local_9 = local_12[0];
      }
      else {
        sVar8 = *(short *)(puVar6 + 2);
        local_5 = *(byte *)((int)puVar6 + 0x17);
        local_10 = *(short *)(puVar6 + 3);
        local_7 = *(byte *)((int)puVar6 + 0x19);
        local_6 = *(byte *)(puVar6 + 6);
        local_18 = (CHAR *)(puVar5 + 6);
        local_9 = *(byte *)((int)puVar5 + 0x59);
        if (((*(byte *)(puVar5 + 0x17) & 1) == 0) || (*(short *)(puVar6 + 7) != sVar2)) {
          local_c = -sVar2;
          local_e = 0;
        }
        else {
          local_c = (short)*puVar6;
          local_e = (short)puVar6[1];
        }
      }
      local_8 = 0;
      if ((*(int *)(DAT_0052bef4 + 9) != 0) || (DAT_00528f38 != 0)) {
        FUN_004dc30d(&local_e,&local_c);
      }
      if ((DAT_0052bef8 == DAT_0052b498) && (DAT_0052bef4[0x11] != 0)) {
        sVar8 = DAT_0052bef4[0x11] * -10;
      }
      bVar1 = *(byte *)(DAT_00537970 + 0x46);
      pHVar7 = CreateFontA((int)local_c,(int)local_e,(int)sVar8,(int)local_10,
                           (-(uint)((bVar1 & 1) == 0) & 0xfffffed4) + 700,(uint)((bVar1 & 2) >> 1),
                           bVar1 & 4,0,(uint)local_5,(uint)local_6,(uint)local_7,(uint)local_8,
                           (uint)local_9,local_18);
    }
    *(HFONT *)(DAT_0052bef4 + 0x89) = pHVar7;
    pHVar9 = SelectObject(DAT_0052bef8,*(HGDIOBJ *)(DAT_0052bef4 + 0x89));
    GetTextMetricsA(DAT_0052bef8,(LPTEXTMETRICA)(DAT_0052bef4 + 0x9c));
    if ((*(byte *)((int)DAT_0052bef4 + 0x16b) & 4) == 0) {
      *DAT_0052bef4 = *DAT_0052bef4 & 0xfffe;
    }
    else {
      *(byte *)DAT_0052bef4 = (byte)*DAT_0052bef4 | 1;
    }
    if ((DAT_0052bef8 == DAT_0052b498) && (DAT_0052b4a8 == (HFONT)0x0)) {
      DAT_0052b4a8 = pHVar9;
    }
    if (pHVar7 != pHVar9) {
      FUN_004d9a11((HDC)0x0,pHVar9);
    }
    uVar4 = 1;
    puVar3 = DAT_0052bef4;
    puVar3[0x87] = 0;
    puVar3[0x88] = 0;
  }
  return uVar4;
}


