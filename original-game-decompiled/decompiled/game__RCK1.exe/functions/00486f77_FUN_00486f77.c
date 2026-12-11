
/* ==== FUN_00486f77 @ 00486f77 ==== 
 * signature: undefined __stdcall FUN_00486f77(int * param_1, uint * param_2, short param_3, int * param_4)
 * body: 00486f77-004872a9
 */

void FUN_00486f77(int *param_1,uint *param_2,short param_3,int *param_4)

{
  short sVar1;
  undefined4 *puVar2;
  bool bVar3;
  uint *puVar4;
  ushort *puVar5;
  short sVar6;
  undefined4 unaff_EDI;
  undefined2 uVar7;
  undefined1 local_168 [316];
  int local_2c;
  int *local_28;
  uint local_24;
  uint *local_20;
  uint *local_1c;
  int local_18;
  uint *local_14;
  undefined2 local_e;
  short local_c;
  ushort local_a;
  ushort local_8;
  char local_5;
  
  local_24 = 0;
  local_5 = '\0';
  local_20 = (uint *)FUN_0047316e(0x1f,0x27);
  puVar4 = (uint *)FUN_004fd331(0x16,2,0x1e);
  local_c = 0;
  local_1c = (uint *)0x0;
  FUN_00471600((int)local_168,param_2);
  bVar3 = FUN_004715f2((int)local_168);
  do {
    if (bVar3) {
      FUN_004fd52e(puVar4);
      (**(code **)(*param_1 + 4))(param_1);
      puVar2 = (undefined4 *)*param_4;
      *puVar2 = &PTR_FUN_0052a448;
      puVar2[2] = local_24;
      puVar2[3] = 0;
      puVar2[4] = local_1c;
      puVar2[5] = (int)param_3;
      puVar2[6] = local_20;
      puVar2[7] = param_2;
      puVar2[8] = puVar4;
      puVar2[9] = param_1;
      puVar2[10] = 0;
      if (DAT_00535d8a != 0) {
        if (DAT_00535d94 != (code *)0x0) {
          (*DAT_00535d94)();
        }
        DAT_00535d8a = 0;
      }
      return;
    }
    bVar3 = false;
    FUN_00471a02((int)local_168,'\x01',(byte *)&local_18);
    if (local_18 == 8) {
      unaff_EDI = CONCAT22((short)((uint)unaff_EDI >> 0x10),(short)local_14);
      local_8 = 0;
      if ((local_5 != '\0') || ((short)local_14 != 0x1f0)) {
        while( true ) {
          sVar6 = (short)unaff_EDI;
          uVar7 = (undefined2)((uint)unaff_EDI >> 0x10);
          if (sVar6 == 8) break;
          if (sVar6 == 10) {
            local_8 = 0x8000;
            goto LAB_004870a9;
          }
          if (sVar6 != 0xb) {
            if (sVar6 != 0x8d) goto LAB_004870e7;
            goto LAB_004870a9;
          }
          if (bVar3) {
            sVar6 = 0x4d;
            goto LAB_0048720a;
          }
          bVar3 = true;
          FUN_00471a02((int)local_168,'\x01',(byte *)&local_18);
          unaff_EDI = CONCAT22(uVar7,(short)local_14);
        }
        local_8 = 0x4000;
LAB_004870a9:
        FUN_00471a02((int)local_168,'\x01',(byte *)&local_18);
        if (local_18 == 8) {
          unaff_EDI = CONCAT22(uVar7,(short)local_14);
LAB_004870e7:
          sVar6 = *(short *)(*puVar4 + 8);
          local_a = 0;
          FUN_004fd404(puVar4,(undefined4 *)&local_a);
          while (FUN_00471a02((int)local_168,'\x01',(byte *)&local_18), local_18 != 0) {
            if (local_18 != 8) {
              sVar6 = 0x4d;
              goto LAB_0048720a;
            }
            local_e = SUB42(local_14,0);
            FUN_00471a02((int)local_168,'\x01',(byte *)&local_18);
            if (local_18 != 0) {
              if (local_18 != 8) {
                sVar6 = 0x4d;
                goto LAB_0048720a;
              }
              if ((((short)local_14 != 1) &&
                  (FUN_00471a02((int)local_168,'\x01',(byte *)&local_18), local_18 != 0)) &&
                 ((local_18 != 8 || ((short)local_14 != 1)))) {
                sVar6 = 0x4e;
                goto LAB_0048720a;
              }
            }
            FUN_004fd404(puVar4,(undefined4 *)&local_e);
            local_a = local_a + 1;
          }
          *(ushort *)(*puVar4 + 0x14 + sVar6 * 2) = local_8 | local_a;
          puVar5 = FUN_004731d9(local_20,(ushort)unaff_EDI,'\x01',(ushort *)0x0);
          if (puVar5 == (ushort *)0x0) {
            FUN_004825fe(2);
          }
          else {
            sVar1 = local_c + 1;
            *(uint *)(puVar5 + 2) = CONCAT22(sVar6,local_c);
            local_c = sVar1;
            if ((local_8 & 0x8000) != 0) {
              local_28 = param_4;
              local_24 = local_24 | 1;
              local_2c = 6;
              FUN_0047a62c(unaff_EDI,&local_2c);
            }
          }
        }
        else {
          sVar6 = 0x4d;
LAB_0048720a:
          FUN_004825bf(sVar6);
        }
        goto LAB_0048720f;
      }
      FUN_00471a02((int)local_168,'\x01',(byte *)&local_18);
      if (local_18 == 1) {
        local_18 = 0;
        local_1c = local_14;
      }
      else {
        if (local_18 != 8) {
          FUN_004825bf(0x4c);
          FUN_004834fe(local_18,local_14);
          goto LAB_0048720f;
        }
        local_1c = (uint *)FUN_00482d4d((short)local_14);
      }
      local_5 = '\x01';
    }
    else {
LAB_0048720f:
      FUN_004834fe(local_18,local_14);
      FUN_0047170c((int)local_168);
    }
    bVar3 = FUN_004715f2((int)local_168);
  } while( true );
}


