
/* ==== FUN_0046e2dd @ 0046e2dd ==== 
 * signature: undefined __stdcall FUN_0046e2dd(undefined * param_1, ushort param_2, ushort * param_3, char param_4)
 * body: 0046e2dd-0046e666
 */

void FUN_0046e2dd(undefined *param_1,ushort param_2,ushort *param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 unaff_EBX;
  uint uVar6;
  undefined3 uVar7;
  ushort *puVar8;
  code *pcVar9;
  byte local_1c [8];
  byte local_14 [10];
  undefined4 local_a;
  undefined1 local_6;
  char local_5;
  
  local_6 = DAT_00535cf8;
  local_5 = '\0';
  local_a = (uint)(uint3)local_a;
  uVar4 = *param_3;
  uVar6 = CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar4);
  if ((uVar4 & 0x40) != 0) {
    uVar5 = FUN_00471d3b(local_14,(short *)&local_a);
    if ((((char)uVar5 == '\0') || ((ushort)local_a != 0x3c)) ||
       (cVar2 = (*(code *)param_1)(local_14), cVar2 != '\0')) {
      if (param_4 != '\0') {
        FUN_00471cad(0x14);
        DAT_00535cf8 = local_6;
        return;
      }
      FUN_00471d7f((undefined4 *)local_14);
      FUN_00471dc4(0x43,0);
      sVar3 = FUN_00482d1a(param_3[1]);
      uVar5 = 0x66;
    }
    else {
LAB_0046e475:
      DAT_00535cf8 = 1;
      uVar7 = (undefined3)(uVar6 >> 8);
      if (param_4 == '\0') {
        FUN_0046f932(param_1);
        DAT_00535cf8 = local_6;
        if (DAT_00535c70 != 0) {
          return;
        }
        uVar5 = CONCAT31(uVar7,0x61);
      }
      else {
        FUN_0046f9fd(FUN_0046e18d);
        DAT_00535cf8 = local_6;
        if (DAT_00535c70 != 0) {
          return;
        }
        uVar5 = FUN_00471f94();
        if ((char)uVar5 == '\0') {
          FUN_00471cad(0xe);
          DAT_00535cf8 = local_6;
          return;
        }
        FUN_0046f9fd(param_1);
        if (DAT_00535c70 != 0) {
          DAT_00535cf8 = local_6;
          return;
        }
        uVar5 = CONCAT31(uVar7,0x62);
      }
      sVar3 = FUN_00482d1a(param_2);
    }
LAB_0046e651:
    FUN_00471dc4(uVar5,sVar3);
    DAT_00535cf8 = local_6;
    return;
  }
  if ((uVar4 & 0x21) != 0) {
    uVar6 = CONCAT31((int3)(uVar6 >> 8),(byte)uVar4) & 0xffffff01;
    if (((uVar4 & 1) != 0) && (uVar5 = FUN_00471fd7(), (char)uVar5 == '\0')) {
      FUN_00471cad(0x12);
      DAT_00535cf8 = local_6;
      return;
    }
    uVar5 = FUN_00471d3b(local_14,(short *)&local_a);
    if ((char)uVar5 == '\0') {
      FUN_00471cad(0x15);
      DAT_00535cf8 = local_6;
      return;
    }
    if (param_3[1] != (ushort)local_a) {
      do {
        if (((*param_3 & 0x100) != 0) && (local_5 == '\0')) {
          uVar5 = FUN_0046e2b1((short)local_a);
          local_5 = (char)uVar5;
          if (DAT_00535c70 != 0) {
            DAT_00535cf8 = local_6;
            return;
          }
          if (local_5 != '\0') {
            uVar5 = FUN_00471d3b(local_14,(short *)&local_a);
            if ((char)uVar5 == '\0') {
              FUN_00471cad(0x15);
              DAT_00535cf8 = local_6;
              return;
            }
            if (param_3[1] == (ushort)local_a) break;
          }
        }
        bVar1 = (byte)*param_3;
        puVar8 = param_3;
        while ((bVar1 & 8) != 0) {
          puVar8 = puVar8 + 3;
          bVar1 = (byte)*puVar8;
        }
        if ((*puVar8 & 0x400) != 0) {
          if ((((byte)uVar4 & 1 & (byte)uVar6) == 0) || (local_5 != '\0')) {
            FUN_00471cad(0x15);
            DAT_00535cf8 = local_6;
            return;
          }
          FUN_00471d7f((undefined4 *)local_14);
          goto LAB_0046e475;
        }
        param_3 = puVar8 + 3;
      } while (puVar8[4] != (ushort)local_a);
    }
  }
  do {
    if (((*param_3 & 2) != 0) && (uVar5 = FUN_00471fd7(), (char)uVar5 == '\0')) {
      FUN_00471cad(0x12);
      DAT_00535cf8 = local_6;
      return;
    }
    if ((*param_3 & 4) != 0) {
      uVar4 = *param_3 & 8;
      if ((uVar4 == 0) && (param_4 != '\0')) {
        FUN_0046f9fd(FUN_0046e18d);
      }
      else {
        pcVar9 = (code *)param_1;
        if (uVar4 != 0) {
          pcVar9 = FUN_0046e1d7;
        }
        FUN_0046f932(pcVar9);
      }
      if (DAT_00535c70 != 0) {
        DAT_00535cf8 = local_6;
        return;
      }
    }
    if ((*param_3 & 0x200) != 0) {
      uVar5 = FUN_00471d3b(local_14,(short *)&local_a);
      if (((char)uVar5 != '\0') && ((ushort)local_a == 0x3c)) {
        uVar5 = FUN_00471d3b(local_1c,(short *)&local_a);
        if (((char)uVar5 != '\0') && ((ushort)local_a == 0x1f5)) {
          if (param_4 == '\0') {
            FUN_0046f932(param_1);
          }
          else {
            FUN_0046f9fd(FUN_0046e18d);
          }
          goto LAB_0046e591;
        }
        FUN_00471d7f((undefined4 *)local_1c);
      }
      FUN_00471d7f((undefined4 *)local_14);
      FUN_00471e66(0);
    }
LAB_0046e591:
    if (((*param_3 & 8) == 0) || (local_a._3_1_ != '\0')) {
      if (param_4 == '\0') {
        uVar5 = 0x5c;
      }
      else {
        if ((*param_3 & 0x10) == 0) {
          FUN_00471cad(0x14);
          DAT_00535cf8 = local_6;
          return;
        }
        uVar5 = FUN_00471f94();
        if ((char)uVar5 == '\0') {
          FUN_00471cad(0xe);
          DAT_00535cf8 = local_6;
          return;
        }
        FUN_0046f9fd(param_1);
        if (DAT_00535c70 != 0) {
          DAT_00535cf8 = local_6;
          return;
        }
        uVar5 = 0x5d;
      }
      FUN_00471e66((ushort)(byte)param_3[2]);
      sVar3 = (ushort)*(byte *)((int)param_3 + 5) + (short)local_5;
      goto LAB_0046e651;
    }
    uVar5 = FUN_00471fd7();
    if ((char)uVar5 == '\0') {
      FUN_00471cad(0x12);
      DAT_00535cf8 = local_6;
      return;
    }
    uVar5 = FUN_00471d3b(local_14,(short *)&local_a);
    puVar8 = param_3;
    if ((char)uVar5 == '\0') {
      FUN_00471cad(0x15);
      DAT_00535cf8 = local_6;
      return;
    }
    while( true ) {
      param_3 = puVar8 + 3;
      if (puVar8[4] == (ushort)local_a) break;
      puVar8 = param_3;
      if ((*param_3 & 8) == 0) {
        FUN_00471cad(0x15);
        DAT_00535cf8 = local_6;
        return;
      }
    }
    local_a = CONCAT13(1,(uint3)local_a);
  } while( true );
}


