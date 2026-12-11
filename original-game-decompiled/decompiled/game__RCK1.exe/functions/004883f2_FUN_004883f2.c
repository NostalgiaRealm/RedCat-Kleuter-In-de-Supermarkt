
/* ==== FUN_004883f2 @ 004883f2 ==== 
 * signature: undefined4 __stdcall FUN_004883f2(uint * param_1, char param_2, short param_3, int * param_4)
 * body: 004883f2-00488810
 */

undefined4 FUN_004883f2(uint *param_1,char param_2,short param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 uVar4;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  byte *pbVar5;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  undefined3 extraout_var_08;
  undefined3 extraout_var_09;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  byte *local_10;
  int local_c;
  byte *local_8;
  
  if (param_3 < 0x61) {
    if (param_3 == 0x60) {
      if (param_2 == '\0') {
        pbVar5 = (byte *)*param_1;
        param_4[1] = (int)*(short *)(pbVar5 + 0x14);
      }
      else {
        bVar3 = FUN_004827d7(param_4,(int *)&local_8);
        pbVar5 = (byte *)CONCAT31(extraout_var_04,bVar3);
        if (!bVar3) goto LAB_00488806;
        *(short *)(*param_1 + 0x14) = (short)local_8;
        pbVar5 = local_8;
      }
    }
    else if (param_3 == 0x46) {
      if (param_2 == '\0') {
        bVar1 = *(byte *)(*param_1 + 8);
        param_4[1] = (int)(uint)bVar1;
        pbVar5 = (byte *)(uint)bVar1;
      }
      else {
        bVar3 = FUN_004827d7(param_4,(int *)&local_8);
        pbVar5 = (byte *)CONCAT31(extraout_var,bVar3);
        if (!bVar3) goto LAB_00488806;
        pbVar5 = (byte *)*param_1;
        pbVar5[8] = (byte)local_8;
      }
    }
    else if (param_3 == 0x47) {
LAB_004884cb:
      if (param_2 == '\0') {
        pbVar5 = (byte *)FUN_004938d8(*(undefined4 *)(*param_1 + 0xc));
        param_4[1] = (int)pbVar5;
      }
      else {
        bVar3 = FUN_004827d7(param_4,(int *)&local_8);
        pbVar5 = (byte *)CONCAT31(extraout_var_00,bVar3);
        if (!bVar3) goto LAB_00488806;
        if (*(short *)(*param_1 + 0xe) != 0) {
          FUN_0048809c(param_1,3);
        }
        uVar4 = FUN_004938ad(local_8);
        *(undefined4 *)(*param_1 + 0xc) = uVar4;
        pbVar5 = (byte *)FUN_0048809c(param_1,2);
      }
    }
    else if (param_3 == 0x4a) {
      if (param_2 == '\0') {
        pbVar5 = (byte *)*param_1;
        param_4[1] = (int)*(short *)(pbVar5 + 0x1a);
      }
      else {
        bVar3 = FUN_004827d7(param_4,(int *)&local_8);
        pbVar5 = (byte *)CONCAT31(extraout_var_01,bVar3);
        if (!bVar3) goto LAB_00488806;
        *(short *)(*param_1 + 0x1a) = (short)local_8;
        pbVar5 = local_8;
      }
    }
    else if (param_3 == 0x4b) {
      if (param_2 == '\0') {
        pbVar5 = (byte *)*param_1;
        param_4[1] = (int)*(short *)(pbVar5 + 0x18);
      }
      else {
        bVar3 = FUN_004827d7(param_4,(int *)&local_8);
        pbVar5 = (byte *)CONCAT31(extraout_var_02,bVar3);
        if (!bVar3) goto LAB_00488806;
        *(short *)(*param_1 + 0x18) = (short)local_8;
        pbVar5 = local_8;
      }
    }
    else {
      if (param_3 != 0x4d) goto LAB_00488486;
      if (param_2 == '\0') {
        pbVar5 = (byte *)*param_1;
        param_4[1] = pbVar5[9] & 0x3f;
      }
      else {
        bVar3 = FUN_004827d7(param_4,(int *)&local_8);
        pbVar5 = (byte *)CONCAT31(extraout_var_03,bVar3);
        if (!bVar3) goto LAB_00488806;
        pbVar5 = (byte *)(*param_1 + 9);
        *pbVar5 = ((byte)local_8 ^ *pbVar5) & 0x3f ^ *pbVar5;
      }
    }
  }
  else if (param_3 < 0x6e) {
    if (param_3 == 0x6d) {
      if (param_2 == '\0') {
        pbVar5 = (byte *)(uint)*(byte *)(*param_1 + 10);
        param_4[1] = (int)pbVar5;
      }
      else {
        bVar3 = FUN_004827d7(param_4,(int *)&local_8);
        pbVar5 = (byte *)CONCAT31(extraout_var_06,bVar3);
        if (!bVar3) goto LAB_00488806;
        pbVar5 = (byte *)*param_1;
        pbVar5[10] = (byte)local_8;
      }
    }
    else {
      if (param_3 != 0x61) {
LAB_00488486:
        return (uint)(uint3)(int3)(char)((ushort)param_3 >> 8) << 8;
      }
      if (param_2 == '\0') {
        pbVar5 = (byte *)*param_1;
        param_4[1] = (int)*(short *)(pbVar5 + 0x16);
      }
      else {
        bVar3 = FUN_004827d7(param_4,(int *)&local_8);
        pbVar5 = (byte *)CONCAT31(extraout_var_05,bVar3);
        if (!bVar3) goto LAB_00488806;
        *(short *)(*param_1 + 0x16) = (short)local_8;
        pbVar5 = local_8;
      }
    }
  }
  else if (param_3 == 0x6e) {
    if (param_2 == '\0') {
      pbVar5 = (byte *)(uint)*(byte *)(*param_1 + 0xb);
      param_4[1] = (int)pbVar5;
    }
    else {
      bVar3 = FUN_004827d7(param_4,(int *)&local_8);
      pbVar5 = (byte *)CONCAT31(extraout_var_07,bVar3);
      if (!bVar3) goto LAB_00488806;
      pbVar5 = (byte *)*param_1;
      pbVar5[0xb] = (byte)local_8;
    }
  }
  else {
    if (param_3 != 0x6f) {
      if (param_3 != 0x14c) {
        if (param_3 == 0x186) {
          if (param_2 == '\0') {
            local_c = (int)*(short *)(*param_1 + 0x16);
            local_10 = (byte *)(int)*(short *)(*param_1 + 0x14);
            pbVar5 = (byte *)FUN_0047a469(&local_10,param_4);
          }
          else {
            pbVar5 = (byte *)FUN_0047a440(param_4,(int *)&local_10);
            if ((char)pbVar5 != '\0') {
              *(undefined2 *)(*param_1 + 0x16) = (undefined2)local_c;
              *(short *)(*param_1 + 0x14) = (short)local_10;
              pbVar5 = local_10;
            }
          }
        }
        else {
          if (param_3 != 0x187) {
            if (param_3 != 499) goto LAB_00488486;
            goto LAB_004884cb;
          }
          pbVar5 = (byte *)0x187;
          if (param_2 == '\0') {
            uVar2 = *param_1;
            local_24 = *(undefined4 *)(uVar2 + 0x40);
            uStack_20 = *(undefined4 *)(uVar2 + 0x44);
            uStack_1c = *(undefined4 *)(uVar2 + 0x48);
            uStack_18 = *(undefined4 *)(uVar2 + 0x4c);
            pbVar5 = (byte *)FUN_00479e2b(&local_24,param_4);
          }
        }
        goto LAB_004887fa;
      }
      if (param_2 == '\0') {
        param_4[1] = (uint)((*(byte *)(*param_1 + 9) & 0x40) != 0);
      }
      else {
        bVar3 = FUN_004827d7(param_4,(int *)&local_8);
        pbVar5 = (byte *)CONCAT31(extraout_var_08,bVar3);
        if (!bVar3) goto LAB_00488806;
        if (local_8 == (byte *)0x0) {
          pbVar5 = (byte *)(*param_1 + 9);
          *pbVar5 = *pbVar5 & 0xbf;
        }
        else {
          pbVar5 = (byte *)(*param_1 + 9);
          *pbVar5 = *pbVar5 | 0x40;
        }
      }
    }
    if (param_2 == '\0') {
      pbVar5 = (byte *)(uint)((*(byte *)(*param_1 + 9) & 0x80) != 0);
      param_4[1] = (int)pbVar5;
    }
    else {
      bVar3 = FUN_004827d7(param_4,(int *)&local_8);
      pbVar5 = (byte *)CONCAT31(extraout_var_09,bVar3);
      if (!bVar3) goto LAB_00488806;
      pbVar5 = (byte *)*param_1;
      if (local_8 == (byte *)0x0) {
        pbVar5[9] = pbVar5[9] & 0x7f;
      }
      else {
        pbVar5[9] = pbVar5[9] | 0x80;
      }
    }
  }
LAB_004887fa:
  if (param_2 != '\0') {
    pbVar5 = (byte *)*param_1;
    pbVar5[0x50] = 1;
  }
LAB_00488806:
  return CONCAT31((int3)((uint)pbVar5 >> 8),1);
}


