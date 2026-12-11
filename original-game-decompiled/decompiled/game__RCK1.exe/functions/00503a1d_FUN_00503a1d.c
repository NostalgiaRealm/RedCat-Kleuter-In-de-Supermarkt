
/* ==== FUN_00503a1d @ 00503a1d ==== 
 * signature: undefined4 __stdcall FUN_00503a1d(int * param_1, int param_2, uint param_3, char param_4, undefined4 param_5, undefined1 * param_6)
 * body: 00503a1d-00503c8b
 */

undefined4
FUN_00503a1d(int *param_1,int param_2,uint param_3,char param_4,undefined4 param_5,
            undefined1 *param_6)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  size_t sVar4;
  undefined3 extraout_var;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  undefined2 extraout_var_00;
  undefined4 uVar8;
  undefined2 extraout_var_01;
  undefined2 uVar9;
  byte *pbVar10;
  byte local_12c [264];
  char local_24;
  char local_23;
  char local_22;
  uint local_14;
  undefined4 local_10;
  uint local_c;
  uint *local_8;
  
  local_c = 0;
  local_8 = (uint *)0x0;
  *param_6 = 0;
  puVar2 = FUN_00427fe2(0x58747261);
  uVar3 = FUN_00426eba(puVar2,param_2,param_3);
  uVar6 = uVar3 & 0xffff;
  if ((short)uVar3 == 0) {
    _memset(&local_24,0,0x18);
    uVar3 = FUN_004280ab((int)puVar2,0x58696e66,&local_8);
    uVar6 = uVar3 & 0xffff;
    if ((short)uVar3 == 0) {
      sVar4 = FUN_0050506e(local_8);
      if (0x17 < sVar4) {
        sVar4 = 0x18;
      }
      FID_conflict__memcpy(&local_24,(void *)*local_8,sVar4);
      uVar3 = FUN_0050473d(&local_8);
      if (local_24 == '\x01') {
        if (local_22 != '\x02') {
          local_14 = FUN_0050489d(local_14);
          local_10 = FUN_0050489d(local_10);
        }
        uVar3 = FUN_004280ab((int)puVar2,0x586e616d,&local_8);
        uVar6 = uVar3 & 0xffff;
        if ((short)uVar3 == 0) {
          sVar4 = FUN_0050506e(local_8);
          FID_conflict__memcpy(local_12c,(void *)*local_8,sVar4);
          pbVar10 = local_12c;
          if (param_4 == '\0') {
            uVar3 = FUN_00459283();
            FUN_00505266(uVar3,pbVar10);
          }
          FUN_004bb3bd(param_1,(int)local_12c);
          bVar1 = FUN_004bbf9a(param_1);
          uVar3 = CONCAT31(extraout_var,bVar1);
          if (!bVar1) {
            uVar8 = FUN_004e0921(param_1,&local_c);
            if (local_c == 0) {
              return uVar8;
            }
            FUN_004e0bd2(local_c);
            FUN_004e0b56(local_c,'\x03');
            uVar3 = FUN_004e0a5a(local_c);
            uVar6 = uVar3 & 0xffff;
            if ((short)uVar3 == 0) {
              uVar3 = FUN_004280ab((int)puVar2,0x58546466,&local_8);
              uVar6 = uVar3 & 0xffff;
              if ((short)uVar3 == 0) {
                uVar3 = FUN_0050506e(local_8);
                if ((local_23 == '\x01') && ((int)uVar3 < (int)local_14)) {
                  puVar5 = (uint *)FUN_0050471d(local_14,1);
                  if (puVar5 == (uint *)0x0) {
                    uVar6 = 0xff94;
                    uVar3 = 0;
                    goto LAB_00503c35;
                  }
                  uVar6 = FUN_00503c8c((int)local_8,puVar5);
                  uVar3 = local_14;
                  if (uVar6 != 0) {
                    uVar3 = FUN_0050472d(puVar5);
                    goto LAB_00503c35;
                  }
                  FUN_0050472d(local_8);
                  local_8 = puVar5;
                }
                uVar6 = FUN_005050ac(local_8);
                uVar7 = FUN_004e07cc(local_c,uVar6,uVar3);
                uVar6 = uVar7 & 0xffff;
                FUN_005050d2(local_8);
                uVar3 = FUN_0050473d(&local_8);
                if ((short)uVar7 == 0) {
                  FUN_004e0a37(local_c);
                  uVar3 = FUN_004e0b15(local_c);
                }
              }
            }
          }
        }
      }
      else {
        uVar6 = 0xd07;
      }
    }
  }
LAB_00503c35:
  uVar9 = (undefined2)(uVar3 >> 0x10);
  if (puVar2 != (uint *)0x0) {
    FUN_0042801e((int)puVar2,'\0');
    FUN_00426784((uint)puVar2);
    uVar9 = extraout_var_00;
  }
  if (local_8 != (uint *)0x0) {
    uVar8 = FUN_0050472d(local_8);
    uVar9 = (undefined2)((uint)uVar8 >> 0x10);
  }
  if (local_c != 0) {
    if ((short)uVar6 == 0) {
      *param_6 = 1;
    }
    else {
      FUN_004e0b15(local_c);
      FUN_004e0dab(local_c);
    }
    FUN_004e0719(local_c);
    uVar9 = extraout_var_01;
  }
  return CONCAT22(uVar9,(short)uVar6);
}


