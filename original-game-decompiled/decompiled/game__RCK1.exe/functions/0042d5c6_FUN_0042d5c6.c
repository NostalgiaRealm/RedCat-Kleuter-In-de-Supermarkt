
/* ==== FUN_0042d5c6 @ 0042d5c6 ==== 
 * signature: undefined __stdcall FUN_0042d5c6(int param_1)
 * body: 0042d5c6-0042d75f
 */

void FUN_0042d5c6(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0042cdf6(param_1);
  }
  else {
    local_e = 0;
    do {
      sVar1 = *(short *)(param_1 + 0x38) + *(short *)(param_1 + 0x3a);
      *(short *)(param_1 + 0x38) = sVar1;
      if (*(short *)(param_1 + 0x3c) < sVar1) {
        *(undefined4 *)(param_1 + 0x18) = 0;
        return;
      }
      *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + *(short *)(param_1 + 0x4a);
      sVar2 = *(short *)(param_1 + 0x4c) + *(short *)(param_1 + 0x48);
      *(short *)(param_1 + 0x48) = sVar2;
      local_6 = *(short *)(param_1 + 0x28);
      local_c = *(short *)(param_1 + 0x2c);
      sVar1 = *(short *)(param_1 + 0x44);
      sVar3 = *(short *)(param_1 + 0x42);
      local_a = local_6;
      local_8 = local_c;
      switch(*(undefined1 *)(param_1 + 0x10)) {
      case 0x1d:
        local_8 = (short)*(undefined4 *)(param_1 + 0x34) - sVar2;
        sVar1 = sVar2;
        break;
      case 0x1e:
        sVar3 = *(short *)(param_1 + 0x46);
        local_8 = (short)*(undefined4 *)(param_1 + 0x34) - sVar2;
        sVar1 = sVar2;
        local_a = (short)*(undefined4 *)(param_1 + 0x30) - sVar3;
        break;
      case 0x1f:
        sVar3 = *(short *)(param_1 + 0x46);
        local_8 = (short)*(undefined4 *)(param_1 + 0x34) - sVar2;
        sVar1 = sVar2;
        local_6 = (short)*(undefined4 *)(param_1 + 0x30) - sVar3;
        break;
      case 0x20:
        sVar3 = *(short *)(param_1 + 0x46);
        local_a = (short)*(undefined4 *)(param_1 + 0x30) - sVar3;
        break;
      case 0x21:
        sVar3 = *(short *)(param_1 + 0x46);
        goto LAB_0042d6ef;
      case 0x22:
        sVar1 = sVar2;
        local_c = (short)*(undefined4 *)(param_1 + 0x34) - sVar2;
        break;
      case 0x23:
        sVar3 = *(short *)(param_1 + 0x46);
        sVar1 = sVar2;
        local_c = (short)*(undefined4 *)(param_1 + 0x34) - sVar2;
        local_a = (short)*(undefined4 *)(param_1 + 0x30) - sVar3;
        break;
      case 0x24:
        sVar3 = *(short *)(param_1 + 0x46);
        sVar1 = sVar2;
        local_c = (short)*(undefined4 *)(param_1 + 0x34) - sVar2;
LAB_0042d6ef:
        local_6 = (short)*(undefined4 *)(param_1 + 0x30) - sVar3;
      }
      if ((0 < sVar3) && (0 < sVar1)) {
        FUN_0042c948(param_1,(int)local_a,(int)local_c,(int)sVar3,(int)sVar1,(int)local_6,
                     (int)local_8,0xcc0020);
      }
      *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_1 + 0x46);
      *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x48);
      local_e = local_e + 1;
    } while (local_e < *(short *)(param_1 + 0x40));
  }
  return;
}


