
/* ==== FUN_0042d780 @ 0042d780 ==== 
 * signature: undefined __stdcall FUN_0042d780(int param_1)
 * body: 0042d780-0042dc0b
 */

void FUN_0042d780(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  HRGN hrgnDst;
  HRGN hrgnDst_00;
  short sVar5;
  short sVar6;
  HRGN local_38;
  short local_22;
  short local_1e;
  short local_1a;
  short local_18;
  short local_16;
  short local_14;
  short local_12;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0042cdf6(param_1);
  }
  else {
    local_38 = (HRGN)0x0;
    local_1a = 0;
    do {
      sVar2 = *(short *)(param_1 + 0x38) + *(short *)(param_1 + 0x3a);
      *(short *)(param_1 + 0x38) = sVar2;
      if (*(short *)(param_1 + 0x3c) < sVar2) {
        *(undefined4 *)(param_1 + 0x18) = 0;
        return;
      }
      *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + *(short *)(param_1 + 0x4a);
      sVar3 = *(short *)(param_1 + 0x4c) + *(short *)(param_1 + 0x48);
      *(short *)(param_1 + 0x48) = sVar3;
      sVar2 = *(short *)(param_1 + 0x46);
      local_18 = *(short *)(param_1 + 0x28);
      sVar4 = sVar2 - *(short *)(param_1 + 0x4e);
      local_e = sVar3 - *(short *)(param_1 + 0x50);
      local_8 = *(short *)(param_1 + 0x2c);
      local_10 = *(short *)(param_1 + 0x42);
      local_6 = *(short *)(param_1 + 0x44);
      sVar6 = local_18;
      sVar5 = local_8;
      local_22 = local_6;
      local_1e = local_10;
      local_16 = local_8;
      local_14 = local_18;
      local_12 = local_8;
      sVar1 = local_6;
      local_c = local_10;
      local_a = local_18;
      switch(*(undefined1 *)(param_1 + 0x10)) {
      case 0xf:
        sVar5 = local_8 + local_e;
        local_22 = 0;
        local_6 = local_6 - sVar3;
        local_16 = (short)*(undefined4 *)(param_1 + 0x34) - sVar3;
        sVar1 = local_e;
        local_c = local_10;
        break;
      case 0x10:
        local_14 = local_18 + *(short *)(param_1 + 0x4e);
        sVar5 = local_8 + local_e;
        local_22 = local_6 - sVar3;
        local_16 = (short)*(undefined4 *)(param_1 + 0x34) - sVar3;
        local_c = local_10 - *(short *)(param_1 + 0x4e);
        sVar6 = local_14;
        local_1e = sVar4;
        local_18 = local_18 + sVar2;
        local_10 = local_10 - sVar2;
        sVar1 = local_e;
        local_a = local_14;
        local_6 = local_22;
        break;
      case 0x11:
        local_1e = 0;
        local_14 = local_18 + *(short *)(param_1 + 0x4e);
        sVar6 = local_14;
        local_18 = local_18 + sVar2;
        local_10 = local_10 - sVar2;
        local_c = sVar4;
        break;
      case 0x12:
        local_12 = local_8 + sVar3;
        sVar6 = local_18 + *(short *)(param_1 + 0x4e);
        sVar5 = *(short *)(param_1 + 0x50) + local_8;
        local_18 = local_18 + sVar2;
        local_22 = local_6 - sVar3;
        local_c = local_10 - *(short *)(param_1 + 0x4e);
        local_1e = sVar4;
        local_16 = sVar5;
        local_14 = sVar6;
        local_a = sVar6;
        local_8 = local_12;
        local_6 = local_22;
        goto LAB_0042da97;
      case 0x13:
        local_22 = 0;
        sVar5 = local_8 + *(short *)(param_1 + 0x50);
        local_6 = local_6 - sVar3;
        local_16 = sVar5;
        local_12 = local_8 + sVar3;
        sVar1 = local_e;
        local_c = local_10;
        break;
      case 0x14:
        sVar5 = local_8 + *(short *)(param_1 + 0x50);
        local_6 = local_6 - sVar3;
        local_c = local_10 - *(short *)(param_1 + 0x4e);
        local_a = (short)*(undefined4 *)(param_1 + 0x30) - sVar2;
        sVar6 = local_18 + sVar4;
        local_22 = local_6;
        local_1e = sVar4;
        local_16 = sVar5;
        local_12 = local_8 + sVar3;
        local_10 = local_10 - sVar2;
        sVar1 = local_e;
        local_8 = local_8 + sVar3;
        break;
      case 0x15:
        local_1e = 0;
        local_14 = (short)*(undefined4 *)(param_1 + 0x30) - sVar2;
        sVar6 = local_18 + sVar4;
        local_10 = local_10 - sVar2;
        local_c = sVar4;
        break;
      case 0x16:
        sVar5 = local_8 + local_e;
        sVar6 = local_18 + sVar4;
        local_8 = (short)*(undefined4 *)(param_1 + 0x34) - sVar3;
        local_22 = local_e;
        local_1e = local_10 - *(short *)(param_1 + 0x4e);
        local_14 = (short)*(undefined4 *)(param_1 + 0x30) - sVar2;
        local_e = local_6 - sVar3;
        local_c = sVar4;
        local_a = local_18;
        local_6 = local_6 - sVar3;
LAB_0042da97:
        local_10 = local_10 - sVar2;
        sVar1 = local_e;
      }
      local_e = sVar1;
      if ((0 < local_10) && (0 < local_6)) {
        hrgnDst = CreateRectRgn(0,0,0,0);
        hrgnDst_00 = CreateRectRgn(0,0,0,0);
        if (local_38 == (HRGN)0x0) {
          local_38 = CreateRectRgn(0,0,0,0);
        }
        CombineRgn(hrgnDst_00,local_38,local_38,5);
        OffsetRgn(hrgnDst_00,(int)local_18 - (int)sVar6,(int)local_12 - (int)sVar5);
        CombineRgn(hrgnDst,local_38,hrgnDst_00,1);
        DeleteObject(hrgnDst_00);
        BitBlt(*(HDC *)(param_1 + 4),(int)local_18,(int)local_12,(int)local_10,(int)local_6,
               *(HDC *)(param_1 + 4),(int)sVar6,(int)sVar5,0xcc0020);
        DeleteObject(hrgnDst);
        if (local_38 != (HRGN)0x0) {
          DeleteObject(local_38);
        }
      }
      if ((0 < local_c) && (0 < local_e)) {
        FUN_0042c948(param_1,(int)local_14,(int)local_16,(int)local_c,(int)local_e,(int)local_14,
                     (int)local_16,0xcc0020);
      }
      if ((0 < local_1e) && (0 < local_22)) {
        FUN_0042c948(param_1,(int)local_a,(int)local_8,(int)local_1e,(int)local_22,(int)local_a,
                     (int)local_8,0xcc0020);
      }
      *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_1 + 0x46);
      *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x48);
      local_1a = local_1a + 1;
    } while (local_1a < *(short *)(param_1 + 0x40));
  }
  return;
}


