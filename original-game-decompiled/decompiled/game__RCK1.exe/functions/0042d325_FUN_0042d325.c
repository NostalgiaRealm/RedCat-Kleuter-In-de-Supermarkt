
/* ==== FUN_0042d325 @ 0042d325 ==== 
 * signature: undefined __stdcall FUN_0042d325(int param_1)
 * body: 0042d325-0042d5c5
 */

void FUN_0042d325(int param_1)

{
  char cVar1;
  short sVar2;
  HRGN hrgnDst;
  HRGN hrgnDst_00;
  HRGN local_24;
  short local_1e;
  short local_1c;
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
    local_1a = 0;
    local_24 = (HRGN)0x0;
    do {
      sVar2 = *(short *)(param_1 + 0x3a) + *(short *)(param_1 + 0x38);
      *(short *)(param_1 + 0x38) = sVar2;
      if (*(short *)(param_1 + 0x3c) < sVar2) {
        *(undefined4 *)(param_1 + 0x18) = 0;
        return;
      }
      *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + *(short *)(param_1 + 0x4a);
      sVar2 = *(short *)(param_1 + 0x4c) + *(short *)(param_1 + 0x48);
      *(short *)(param_1 + 0x48) = sVar2;
      local_16 = *(short *)(param_1 + 0x28);
      local_18 = *(short *)(param_1 + 0x2c);
      local_10 = *(short *)(param_1 + 0x42);
      local_12 = *(short *)(param_1 + 0x44);
      cVar1 = *(char *)(param_1 + 0x10);
      local_1e = local_18;
      local_e = local_18;
      local_c = local_12;
      local_8 = local_18;
      local_6 = local_16;
      if (cVar1 == '\v') {
        local_a = *(short *)(param_1 + 0x46);
        local_10 = local_10 - local_a;
        local_14 = (local_a - *(short *)(param_1 + 0x4e)) + local_16;
        local_1c = (short)*(undefined4 *)(param_1 + 0x30) - local_a;
      }
      else {
        local_1c = local_16;
        if (cVar1 == '\f') {
          local_a = *(short *)(param_1 + 0x46);
          local_14 = *(short *)(param_1 + 0x4e) + local_16;
          local_10 = local_10 - local_a;
          local_6 = (short)*(undefined4 *)(param_1 + 0x30) - local_a;
          local_16 = local_16 + local_a;
        }
        else {
          local_14 = local_16;
          local_a = local_10;
          if (cVar1 == '\r') {
            local_12 = local_12 - sVar2;
            local_e = *(short *)(param_1 + 0x50) + local_18;
            local_8 = (short)*(undefined4 *)(param_1 + 0x34) - sVar2;
            local_18 = local_18 + sVar2;
            local_c = sVar2;
          }
          else if (cVar1 == '\x0e') {
            local_12 = local_12 - sVar2;
            local_e = (local_18 - *(short *)(param_1 + 0x50)) + sVar2;
            local_1e = (short)*(undefined4 *)(param_1 + 0x34) - sVar2;
            local_c = sVar2;
          }
        }
      }
      if ((0 < local_10) && (0 < local_12)) {
        hrgnDst = CreateRectRgn(0,0,0,0);
        hrgnDst_00 = CreateRectRgn(0,0,0,0);
        if (local_24 == (HRGN)0x0) {
          local_24 = CreateRectRgn(0,0,0,0);
        }
        CombineRgn(hrgnDst_00,local_24,local_24,5);
        OffsetRgn(hrgnDst_00,(int)local_16 - (int)local_14,(int)local_18 - (int)local_e);
        CombineRgn(hrgnDst,local_24,hrgnDst_00,1);
        DeleteObject(hrgnDst_00);
        BitBlt(*(HDC *)(param_1 + 4),(int)local_16,(int)local_18,(int)local_10,(int)local_12,
               *(HDC *)(param_1 + 4),(int)local_14,(int)local_e,0xcc0020);
        DeleteObject(hrgnDst);
        if (local_24 != (HRGN)0x0) {
          DeleteObject(local_24);
        }
      }
      if ((0 < local_a) && (0 < local_c)) {
        FUN_0042c948(param_1,(int)local_1c,(int)local_1e,(int)local_a,(int)local_c,(int)local_6,
                     (int)local_8,0xcc0020);
      }
      *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_1 + 0x46);
      *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x48);
      local_1a = local_1a + 1;
    } while (local_1a < *(short *)(param_1 + 0x40));
  }
  return;
}


