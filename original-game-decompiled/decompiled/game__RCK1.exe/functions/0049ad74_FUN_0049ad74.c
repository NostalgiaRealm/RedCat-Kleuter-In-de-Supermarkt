
/* ==== FUN_0049ad74 @ 0049ad74 ==== 
 * signature: int __stdcall FUN_0049ad74(int param_1)
 * body: 0049ad74-0049aea8
 */

int FUN_0049ad74(int param_1)

{
  char *pcVar1;
  short sVar2;
  int *piVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  short sStack_16;
  int local_14;
  int local_10;
  uint *local_c;
  undefined4 local_8;
  
  local_14 = 0;
  local_8._0_3_ = (uint3)local_8 & 0xffff;
  local_8 = (uint)(uint3)local_8;
  uVar6 = FUN_004ad7a8();
  if ((char)uVar6 == '\0') {
    piVar7 = (int *)(param_1 + 0xc);
    local_10 = 0;
    local_8 = CONCAT22(local_8._2_2_,6);
    *piVar7 = 0;
    iVar8 = DAT_0052f752 + 0x559a;
    do {
      piVar3 = *(int **)(iVar8 + 0xc);
      if (piVar3 != (int *)0x0) {
        if (*piVar7 != 0) {
          FUN_004834fe(local_10,local_c);
          local_10 = *piVar7;
          local_c = *(uint **)(param_1 + 0x10);
          *piVar7 = 0;
        }
        bVar4 = FUN_0049aacc(piVar3,param_1,(short)local_8,&local_14);
        local_8 = CONCAT13(bVar4,(uint3)local_8);
      }
      if (local_8._3_1_ == '\0') {
        pcVar1 = (char *)((short)local_8 * 0x18 + 0xfa8 + DAT_0052f752);
        if (*pcVar1 == '\x10') {
          uVar6 = *(undefined4 *)(pcVar1 + 4);
          sStack_16 = (short)((uint)uVar6 >> 0x10);
          if (sStack_16 != 0) {
            uVar5 = FUN_0049abe2((short)local_8,uVar6,param_1,&local_14);
            local_8 = CONCAT13(uVar5,(uint3)local_8);
          }
        }
      }
      sVar2 = (short)local_8 + 1;
      iVar8 = iVar8 + 0x14;
      local_8._0_3_ = CONCAT12(local_8._2_1_ | local_8._3_1_,sVar2);
      local_8 = (uint)(uint3)local_8;
    } while (sVar2 < 0x7e);
    if (*piVar7 != 0) {
      FUN_004834fe(local_10,local_c);
      local_10 = *piVar7;
      local_c = *(uint **)(param_1 + 0x10);
      *piVar7 = 0;
    }
    if (local_8._2_1_ == '\0') {
      local_14 = FUN_0049ac2a(0,param_1);
    }
    if (*piVar7 == 0) {
      *piVar7 = local_10;
      *(uint **)(param_1 + 0x10) = local_c;
    }
    else {
      FUN_004834fe(local_10,local_c);
    }
  }
  else {
    local_14 = -0x7ffbfffe;
  }
  return local_14;
}


