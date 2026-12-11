
/* ==== FUN_00412d03 @ 00412d03 ==== 
 * signature: short __stdcall FUN_00412d03(undefined4 * param_1, short param_2, undefined4 * param_3)
 * body: 00412d03-00412f0e
 */

short FUN_00412d03(undefined4 *param_1,short param_2,undefined4 *param_3)

{
  int *piVar1;
  byte *pbVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_EBP;
  undefined1 local_114;
  char local_113;
  byte local_112;
  byte local_111 [261];
  uint *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  size_t sVar7;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  sVar4 = 0;
  piVar1 = *(int **)(*(short *)(param_2 * 0x18 + 8 + *(int *)*param_1) * 0x168 + -0x1a +
                    *DAT_0052b1c0);
  if (piVar1 == (int *)0x0) {
    *param_3 = 0;
  }
  else {
    local_c = (uint *)FUN_004fcee7(4,0,0);
    if (local_c == (uint *)0x0) {
      sVar4 = -0x6c;
    }
    else {
      local_6 = 0;
      if (0 < *(int *)(*piVar1 + 8)) {
        do {
          iVar5 = local_6 * 6 + *piVar1;
          sVar4 = *(short *)(iVar5 + 0x14);
          if (sVar4 < 1) {
            pbVar2 = (byte *)**(undefined4 **)(iVar5 + 0x16);
            if (pbVar2 == (byte *)0x0) {
              FUN_004b9df2(s_Unknown_2_0052861c,&local_112,0x104);
            }
            else {
              FUN_004b9cee(pbVar2,&local_112);
            }
            local_113 = -(char)sVar4;
            local_114 = (undefined1)((ushort)-sVar4 >> 8);
          }
          else {
            iVar5 = sVar4 * 0x168;
            uVar6 = FUN_004ba559((int *)(*DAT_0052b1c0 + iVar5 + -0x13a));
            if (((char)uVar6 == '\0') || (*(short *)(*DAT_0052b1c0 + -0x132 + iVar5) != 0)) {
              FUN_004ba899((int *)(*DAT_0052b1c0 + iVar5 + -0x13a),&local_112,0x104);
            }
            else {
              FUN_004b9df2(s_Unknown_3_00528610,&local_112,0x104);
            }
            if (*(char *)(*DAT_0052b1c0 + 0x12 + iVar5) == '\0') {
              sVar4 = FUN_004b4bf0(param_1,sVar4);
              if (sVar4 < 1) {
                sVar4 = 1;
              }
              local_114 = (undefined1)((ushort)sVar4 >> 8);
              local_113 = (char)sVar4;
            }
            else {
              local_113 = '\0';
              local_114 = 0;
            }
          }
          if (local_112 == 0xff) {
            sVar7 = _strlen((char *)local_111);
            uVar3 = (ushort)sVar7;
          }
          else {
            uVar3 = (ushort)local_112;
          }
          FUN_00410959(local_111,local_111,uVar3);
          if (local_112 == 0xff) {
            sVar7 = _strlen((char *)local_111);
          }
          else {
            sVar7 = (size_t)local_112;
          }
          sVar4 = FUN_004fcfa2(local_c,local_6,&local_114,sVar7 + 4);
          if (sVar4 != 0) {
            return sVar4;
          }
          local_6 = local_6 + 1;
        } while ((int)local_6 < *(int *)(*piVar1 + 8));
      }
      FUN_004fd2e4((int *)local_c);
      sVar4 = 0;
      *param_3 = local_c;
    }
  }
  return sVar4;
}


