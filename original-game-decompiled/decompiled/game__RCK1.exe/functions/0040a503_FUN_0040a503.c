
/* ==== FUN_0040a503 @ 0040a503 ==== 
 * signature: undefined4 __stdcall FUN_0040a503(int * param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 0040a503-0040a7be
 */

undefined4 FUN_0040a503(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  bool bVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  
  if ((param_1 == (int *)0x0) && (param_3 == 0)) {
    *(undefined2 *)(param_2 + 8) = 0;
    *(code **)(param_2 + 0xc) = FUN_00409f06;
    if (*(short *)(param_2 + 10) != 0x10) {
      *(code **)(param_2 + 0xc) = FUN_00409efc;
    }
    *(undefined2 *)(param_2 + 0x4a) = 0;
    *(undefined4 *)(param_2 + 0x46) = 0;
    *(code **)(param_2 + 0x14) = FUN_00409f10;
    *(undefined2 *)(param_4 + 1) = 0;
    *(undefined2 *)((int)param_4 + 6) = 0;
    *(undefined2 *)param_4 = 0;
    *(undefined2 *)((int)param_4 + 2) = 0;
  }
  else {
    iVar5 = FUN_00465e98(param_1);
    if (iVar5 == *(int *)*param_1) {
      if (param_3 == 0) {
        *(undefined4 *)(param_2 + 0x5e) = 0;
      }
      else {
        *(undefined4 *)(param_2 + 0x62) = 0;
      }
    }
    else {
      FUN_00465d8c();
      if (param_3 == 0) {
        *(undefined4 *)(param_2 + 0x5e) = 1;
      }
      else {
        *(undefined4 *)(param_2 + 0x62) = 1;
      }
    }
    uVar8 = *(undefined4 *)(*param_1 + 10);
    *param_4 = *(undefined4 *)(*param_1 + 6);
    param_4[1] = uVar8;
    bVar2 = false;
    if (param_3 == 0) {
      *(undefined2 *)(param_2 + 8) = *(undefined2 *)(*param_1 + 0x20);
      *(ushort *)(param_2 + 0x28) = *(ushort *)(*param_1 + 4) & 0x3fff;
      *(int *)(param_2 + 0x36) = **(int **)(*param_1 + 0x2a) + 8;
      uVar8 = FUN_00465e98(param_1);
      *(undefined2 *)(param_2 + 0x4a) = 0;
      *(undefined4 *)(param_2 + 0x46) = uVar8;
      if (*(short *)(param_2 + 8) != 8) {
        return 0;
      }
      *(code **)(param_2 + 0xc) = FUN_00409cdd;
      if (*(short *)(param_2 + 10) != 0x10) {
        *(code **)(param_2 + 0xc) = FUN_00409ca4;
      }
      *(code **)(param_2 + 0x14) = FUN_00409d20;
    }
    else {
      *(undefined2 *)(param_2 + 10) = *(undefined2 *)(*param_1 + 0x20);
      iVar5 = **(int **)(*param_1 + 0x2a);
      *(undefined4 *)(param_2 + 0x3e) = 0;
      *(int *)(param_2 + 0x3a) = iVar5 + 8;
      iVar5 = FUN_004cc575(param_1,(undefined4 *)(param_2 + 0x52));
      if (iVar5 == 0) {
        *(undefined2 *)(param_2 + 0x56) = 0;
      }
      else {
        *(undefined2 *)(param_2 + 10) = *(undefined2 *)(iVar5 + 0xe);
        sVar4 = *(short *)(iVar5 + 8);
        uVar6 = FUN_0040a497((short)*(undefined4 *)(iVar5 + 4),*(short *)(iVar5 + 0xe));
        sVar3 = (short)uVar6;
        *(short *)(param_2 + 0x2a) = sVar3;
        if (0 < sVar4) {
          *(short *)(param_2 + 0x2a) = -sVar3;
          *(int *)(param_2 + 0x52) = *(int *)(param_2 + 0x52) + (sVar4 + -1) * (int)sVar3;
        }
      }
      *(undefined4 *)(param_2 + 0x24) = 0;
      sVar4 = *(short *)(param_2 + 10);
      if (sVar4 == 1) {
        *(code **)(param_2 + 0x10) = FUN_00409e6e;
        *(code **)(param_2 + 0x20) = FUN_00409e89;
        *(code **)(param_2 + 0x18) = FUN_00409edc;
      }
      else if (sVar4 == 4) {
        *(code **)(param_2 + 0x10) = FUN_00409d8d;
        *(code **)(param_2 + 0x20) = FUN_00409de8;
        *(code **)(param_2 + 0x18) = FUN_00409e4e;
        bVar2 = true;
      }
      else if (sVar4 == 8) {
        *(code **)(param_2 + 0x10) = FUN_00409d2a;
        *(code **)(param_2 + 0x20) = FUN_00409d68;
        *(code **)(param_2 + 0x18) = FUN_00409d83;
        bVar2 = true;
      }
      else if (sVar4 == 0x10) {
        *(code **)(param_2 + 0x10) = FUN_00409c77;
        *(code **)(param_2 + 0x20) = FUN_00409c84;
        *(code **)(param_2 + 0x18) = FUN_00409c99;
      }
      else if (sVar4 == 0x18) {
        *(code **)(param_2 + 0x10) = FUN_00409c28;
        *(code **)(param_2 + 0x20) = FUN_00409c47;
        *(code **)(param_2 + 0x18) = FUN_00409c6c;
      }
      else {
        if (sVar4 != 0x20) {
          return 0;
        }
        *(code **)(param_2 + 0x10) = FUN_00409bfd;
        *(code **)(param_2 + 0x20) = FUN_00409c09;
        *(code **)(param_2 + 0x18) = FUN_00409c1d;
      }
      if (((bVar2) && (piVar7 = (int *)FUN_0042a43f(), piVar7 != (int *)0x0)) &&
         (piVar1 = *(int **)(*piVar7 + 6), piVar1 != (int *)0x0)) {
        FUN_004a2fc1();
        sVar4 = *(short *)(*piVar1 + 4);
        if (sVar4 == 0) {
          sVar4 = *(short *)(*piVar7 + 10);
        }
        if (sVar4 == 3) {
          *(code **)(param_2 + 0x24) = FUN_0040a130;
        }
        else if (sVar4 == 4) {
          *(code **)(param_2 + 0x24) = FUN_0040a162;
        }
        else {
          if (sVar4 != 5) {
            return 0;
          }
          *(code **)(param_2 + 0x24) = FUN_0040a194;
        }
        *(int *)(param_2 + 0x3e) = *piVar1 + 6;
      }
    }
  }
  return 1;
}


