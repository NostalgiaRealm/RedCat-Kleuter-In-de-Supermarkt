
/* ==== FUN_004453aa @ 004453aa ==== 
 * signature: bool __stdcall FUN_004453aa(int * param_1, undefined4 * param_2, int param_3, char param_4)
 * body: 004453aa-00445586
 */

bool FUN_004453aa(int *param_1,undefined4 *param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  bool bVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  short local_8;
  byte local_6;
  char local_5;
  
  local_8 = 0;
  local_5 = '\0';
  if (*(char *)(*param_1 + 10) == '\0') {
    local_8 = -0x32;
  }
  else {
    local_10 = *(int *)(*param_1 + 0x3a);
    if (local_10 == 0) {
      local_8 = -0x32;
    }
    else {
      FUN_004dda4b(&local_c);
      if (DAT_00532b4e == local_c) {
        local_20 = *param_2;
        local_1c = param_2[1];
        sVar4 = FUN_004dd00f();
        local_1c = CONCAT22(local_1c._2_2_,(short)local_1c - sVar4);
        local_18 = *param_2;
        local_14 = param_2[1];
        sVar4 = (short)local_14;
        sVar5 = FUN_004dd00f();
        local_18 = CONCAT22(local_18._2_2_,sVar4 - sVar5);
        if (*(int *)(*param_1 + 0x56) != local_c) {
          *(int *)(*param_1 + 0x56) = local_c;
        }
        bVar2 = FUN_004dd835(&local_20,(void *)(*param_1 + 0x26));
        local_6 = !bVar2;
        bVar2 = FUN_004dd835(*(void **)(param_3 + 8),(void *)(*param_1 + 0x2e));
        local_6 = local_6 | !bVar2;
        if (local_6 != 0) {
          FUN_004457e7(param_1,(short *)&local_20,(short *)&local_18,*(short **)(param_3 + 8));
          uVar6 = FUN_004dd817((ushort *)(*param_1 + 0x26));
          if ((char)uVar6 == '\0') {
            local_28 = *(undefined4 *)(*param_1 + 0x26);
            local_24 = *(undefined4 *)(*param_1 + 0x2a);
            sVar4 = FUN_004dd00f();
            local_24 = CONCAT22(local_24._2_2_,(short)local_24 + sVar4);
            FUN_00500261((short *)&local_28);
          }
          FUN_004fff9c((short *)&local_18);
          iVar7 = *param_1;
          *(undefined4 *)(iVar7 + 0x26) = local_20;
          *(undefined4 *)(iVar7 + 0x2a) = local_1c;
          iVar7 = *param_1;
          uVar1 = (*(undefined4 **)(param_3 + 8))[1];
          *(undefined4 *)(iVar7 + 0x2e) = **(undefined4 **)(param_3 + 8);
          *(undefined4 *)(iVar7 + 0x32) = uVar1;
        }
        FUN_00445150(param_1);
        uVar3 = FUN_004c0066(0);
        if (param_4 != '\0') {
          iVar7 = FUN_005058c3();
          if (iVar7 == 0) {
            local_5 = '\x01';
            FUN_00505a97();
          }
          if (local_5 != '\0') {
            FUN_004dca71(local_10);
          }
        }
        FUN_00505df4();
        if (local_5 != '\0') {
          FUN_00505a97();
        }
        FUN_004c0066(uVar3);
        if ((param_4 != '\0') && (local_6 == 0)) {
          FUN_00500261((short *)&local_18);
        }
      }
      else {
        local_8 = -0x32;
      }
    }
  }
  return local_8 == 0;
}


