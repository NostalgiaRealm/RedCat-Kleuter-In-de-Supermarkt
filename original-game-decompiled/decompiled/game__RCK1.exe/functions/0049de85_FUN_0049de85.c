
/* ==== FUN_0049de85 @ 0049de85 ==== 
 * signature: undefined __stdcall FUN_0049de85(byte * param_1, int param_2, byte * param_3, undefined * param_4)
 * body: 0049de85-0049e02b
 */

void FUN_0049de85(byte *param_1,int param_2,byte *param_3,undefined *param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  undefined2 uVar9;
  undefined4 extraout_ECX;
  short sVar11;
  undefined4 extraout_EDX;
  byte *pbVar13;
  byte *pbVar14;
  undefined2 in_ES;
  short local_2a;
  short local_28;
  short local_26;
  ushort local_18 [3];
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  int local_8;
  undefined4 uVar10;
  undefined4 uVar12;
  
  local_2a = 0;
  local_28 = 0;
  local_26 = 0;
  local_8 = DAT_00537b20;
  local_c = param_2 + 3;
  do {
    uVar4 = (ushort)((ushort)param_3[2] * 0x1c + (ushort)param_3[1] * 0x97 + (ushort)*param_3 * 0x4d
                    ) >> 8;
    sVar1 = *(short *)(param_3 + 4);
    sVar2 = *(short *)(param_3 + 6);
    sVar3 = *(short *)(param_3 + 8);
    pbVar14 = param_3 + 0xc;
    uVar8 = FUN_0049e02c();
    local_12 = CONCAT11((char)uVar8,(char)uVar8);
    uVar8 = FUN_0049e02c();
    local_10 = CONCAT11((char)uVar8,(char)uVar8);
    uVar8 = FUN_0049e02c();
    local_e = CONCAT11((char)uVar8,(char)uVar8);
    uVar10 = extraout_ECX;
    uVar12 = extraout_EDX;
    if (param_4 == (undefined *)0x0) {
LAB_0049df71:
      sVar11 = (short)uVar12;
      uVar9 = (undefined2)uVar10;
      bVar6 = (byte)local_12 + 4;
      if (0xfb < (byte)local_12) {
        bVar6 = 0xff;
      }
      bVar7 = (byte)local_10 + 4;
      if (0xfb < (byte)local_10) {
        bVar7 = 0xff;
      }
      uVar8 = CONCAT11(bVar7 >> 3,(byte)local_e + 4);
      if (0xfb < (byte)local_e) {
        uVar8 = (ushort)CONCAT31((uint3)(bVar7 >> 3),0xff);
      }
      bVar6 = (byte)(uVar8 >> 0xb) | bVar6 >> 1 & 0x7c;
      uVar8 = CONCAT11(bVar6,*(undefined1 *)((uint)CONCAT11(bVar6,(char)(uVar8 >> 3)) + local_8));
    }
    else {
      cVar5 = (*(code *)param_4)(&local_12,local_18,extraout_EDX,extraout_ECX,in_ES);
      sVar11 = (short)uVar12;
      uVar9 = (undefined2)uVar10;
      uVar8 = local_18[0];
      if (cVar5 == '\0') goto LAB_0049df71;
    }
    pbVar13 = (byte *)((uint)(ushort)((uVar8 & 0xff) << 3) + local_c);
    bVar6 = pbVar13[2];
    bVar7 = pbVar13[4];
    local_2a = (short)((uVar4 + sVar1 + local_2a) - (ushort)*pbVar13) >> 1;
    *(short *)(param_3 + 4) = local_2a;
    local_28 = (short)((uVar4 + sVar2 + local_28) - (ushort)bVar6) >> 1;
    *(short *)(param_3 + 6) = local_28;
    local_26 = (short)((uVar4 + sVar3 + local_26) - (ushort)bVar7) >> 1;
    *(short *)(param_3 + 8) = local_26;
    *param_1 = *param_1 & (byte)((ushort)uVar9 >> 8) | ((byte)uVar8 & 3) << ((byte)uVar9 & 0x1f);
    if (sVar11 == 1) {
      FUN_0049e061();
      return;
    }
    param_3 = pbVar14;
    if ((char)((byte)uVar9 - 2) < '\0') {
      param_1 = param_1 + 1;
    }
  } while( true );
}


