
/* ==== FUN_00444a61 @ 00444a61 ==== 
 * signature: uint * __stdcall FUN_00444a61(int param_1, undefined4 param_2, WORD param_3)
 * body: 00444a61-00444d2a
 */

uint * FUN_00444a61(int param_1,undefined4 param_2,WORD param_3)

{
  uint *puVar1;
  short sVar2;
  char cVar3;
  short sVar4;
  undefined2 uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int local_24;
  undefined *local_20;
  short local_1c;
  undefined2 uStack_1a;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  char cStack_5;
  
  iVar10 = 0;
  local_c = 0;
  uStack_6 = 0;
  cStack_5 = '\0';
  cVar3 = FUN_004dc975();
  if (cVar3 == '\0') {
    puVar6 = (uint *)0x0;
  }
  else {
    FUN_00465e41(&local_20,&local_24);
    uStack_7 = FUN_004c0066(0);
    puVar6 = FUN_00504e3e(0x82);
    FUN_004c0066(uStack_7);
    if (puVar6 == (uint *)0x0) {
      local_8 = 0x94;
      uStack_7 = 0xff;
    }
    else {
      sVar4 = FUN_00413839(param_2);
      local_8 = (undefined1)sVar4;
      uStack_7 = (undefined1)((ushort)sVar4 >> 8);
      if ((sVar4 == 0) && (local_c = *(int *)(param_1 + 0x2a), local_c != 0)) {
        puVar1 = (uint *)(param_1 + 0x20);
        *(undefined4 *)(param_1 + 0x2a) = 0;
        local_10 = *(undefined4 *)(param_1 + 0x1c);
        *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xf7;
        local_14 = *(undefined4 *)(param_1 + 0x18);
        if ((*puVar1 & 0x200) != 0) {
          local_10._2_2_ = (undefined2)((uint)local_10 >> 0x10);
          local_10 = CONCAT22(local_10._2_2_,(short)local_14);
        }
        if ((*puVar1 & 0x800) != 0) {
          *(undefined1 *)(*puVar6 + 0xb) = 1;
          uVar9 = FUN_00505945();
          *(undefined4 *)(*puVar6 + 0xe) = uVar9;
          uVar7 = FUN_00410420(*puVar1,'\r',2);
          if (uVar7 == 1) {
            *(undefined4 *)(*puVar6 + 0xe) = 0x1000000;
          }
          else if (uVar7 == 2) {
            uVar7 = *puVar1 >> 0x18;
            if (uVar7 == 0) {
              uVar7 = 10;
            }
            iVar10 = FUN_0044592b(local_c,uVar7);
            *(int *)(*puVar6 + 0xe) = iVar10;
          }
        }
        sVar4 = 0;
        uStack_6 = 1;
        cStack_5 = (char)((*puVar1 & 0x40) >> 6);
        if (cStack_5 != '\0') {
          sVar4 = FUN_004dd00f();
        }
        sVar2 = (short)local_10 + sVar4;
        local_10 = CONCAT22(local_10._2_2_,sVar2);
        local_18 = local_10;
        _local_1c = CONCAT22((short)((uint)local_14 >> 0x10),sVar2 - sVar4);
        FUN_00505a97();
        FUN_00465e58(DAT_00532b4e,0);
        iVar10 = FUN_004457cc(local_c,(short *)&local_14,(int)DAT_00532b4e,param_3);
        if (iVar10 == 0) {
          uVar5 = FUN_00505ce0();
          local_8 = (undefined1)uVar5;
          uStack_7 = (undefined1)((ushort)uVar5 >> 8);
        }
        else {
          sVar4 = FUN_00505e84();
          local_8 = (undefined1)sVar4;
          uStack_7 = (undefined1)((ushort)sVar4 >> 8);
          if (sVar4 == 0) {
            sVar4 = FUN_004dcaca();
            local_8 = (undefined1)sVar4;
            uStack_7 = (undefined1)((ushort)sVar4 >> 8);
            if (sVar4 == 0) {
              sVar4 = FUN_00505eba();
              local_8 = (undefined1)sVar4;
              uStack_7 = (undefined1)((ushort)sVar4 >> 8);
              if (sVar4 == 0) {
                FUN_004dcb2f(iVar10);
                if (*(char *)(*puVar6 + 0xb) != '\0') {
                  FUN_00505d64();
                }
                *(undefined4 *)(*puVar6 + 0x70) = 0;
                *(undefined4 *)(*puVar6 + 0x74) = 0;
                *(undefined4 *)(*puVar6 + 0x6c) = 0;
                *(WORD *)(*puVar6 + 0x78) = param_3 - 5;
                iVar8 = FUN_0042ede8();
                *(int *)(*puVar6 + 0x7a) = iVar8;
                *(undefined4 *)(*puVar6 + 0x7e) = *(undefined4 *)(param_1 + 0x34);
              }
            }
          }
        }
      }
    }
    if (CONCAT11(uStack_7,local_8) == 0) {
      *(int *)(*puVar6 + 0x36) = local_c;
      *(int *)(*puVar6 + 0x3a) = iVar10;
      *(undefined4 *)(*puVar6 + 2) = param_2;
      *(undefined2 *)*puVar6 = 0;
      *(undefined **)(*puVar6 + 0x56) = DAT_00532b4e;
      *(undefined4 *)(*puVar6 + 0x52) = 0;
      *(undefined1 *)(*puVar6 + 9) = uStack_6;
      *(char *)(*puVar6 + 10) = cStack_5;
      uVar7 = *puVar6;
      if (*(char *)(uVar7 + 0xb) == '\0') {
        uVar9 = FUN_00505945();
      }
      else {
        uVar9 = *(undefined4 *)(uVar7 + 0xe);
      }
      *(undefined4 *)(uVar7 + 0x12) = uVar9;
      FUN_004452d6((int *)puVar6);
    }
    else {
      if (puVar6 != (uint *)0x0) {
        FUN_00504cea(puVar6);
        puVar6 = (uint *)0x0;
      }
      if (iVar10 != 0) {
        FUN_004dcd35(iVar10);
      }
      if (local_c != 0) {
        FUN_004dcd96(local_c);
      }
    }
    FUN_00465e58(local_20,local_24);
    DAT_0052f748 = CONCAT11(uStack_7,local_8);
  }
  return puVar6;
}


