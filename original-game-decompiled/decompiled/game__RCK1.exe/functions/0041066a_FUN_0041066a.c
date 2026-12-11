
/* ==== FUN_0041066a @ 0041066a ==== 
 * signature: HCURSOR __stdcall FUN_0041066a(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 0041066a-004107e6
 */

HCURSOR FUN_0041066a(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort local_10c [64];
  ushort local_8c [64];
  int local_c;
  undefined4 local_8;
  
  local_8 = (HCURSOR)0x0;
  if (param_2 == 0) {
    puVar3 = (ushort *)(param_3 + 0x42);
    puVar4 = (ushort *)(param_3 + 0x40);
    local_c = param_3;
    param_3 = 0;
  }
  else {
    puVar3 = (ushort *)(param_3 + 0x56);
    puVar4 = (ushort *)(param_3 + 0x54);
  }
  if (param_1 == 0) {
    uVar1 = 0xffff;
    if (*(char *)((int)puVar4 + 1) == -1) {
      uVar1 = *puVar3 >> 8;
    }
    if (uVar1 != 0xffff) {
      FUN_00410618(uVar1);
    }
  }
  else {
    if (param_4 == 0) {
      *puVar4 = *puVar4 & 0xff;
      *puVar3 = *puVar3 & 0xff;
    }
    if (param_5 != 0) {
      FUN_00410816((undefined1 *)puVar3);
      FUN_00410816((undefined1 *)puVar4);
    }
    if (param_4 != 0) {
      uVar2 = 0;
      do {
        uVar1 = (short)uVar2 + 1;
        local_8c[uVar2] = 0xffff;
        local_10c[uVar2] = 0;
        uVar2 = (uint)uVar1;
      } while (uVar1 < 0x40);
      local_8 = (HCURSOR)((uint)local_8 & 0xffff);
      do {
        uVar2 = (uint)local_8 >> 0x10;
        if (param_2 == 0) {
          local_8c[uVar2 * 2] = ~*(ushort *)(local_c + 0x20 + uVar2 * 2);
          local_10c[uVar2 * 2] =
               *(ushort *)(local_c + 0x20 + uVar2 * 2) ^ *(ushort *)(local_c + uVar2 * 2);
        }
        else {
          local_8c[uVar2 * 2] = ~*(ushort *)(param_3 + 0x34 + uVar2 * 2);
          local_10c[uVar2 * 2] =
               *(ushort *)(param_3 + 0x14 + uVar2 * 2) ^ *(ushort *)(param_3 + 0x34 + uVar2 * 2);
        }
        uVar1 = local_8._2_2_ + 1;
        local_8 = (HCURSOR)CONCAT22(uVar1,(undefined2)local_8);
      } while (uVar1 < 0x10);
      local_8 = CreateCursor(DAT_00538798,(uint)*puVar3,(uint)*puVar4,0x20,0x20,local_8c,local_10c);
      if (param_5 != 0) {
        uVar2 = 6;
        do {
          if ((&DAT_00538490)[uVar2] == 0) {
            (&DAT_00538490)[uVar2] = local_8;
            *(undefined1 *)((int)puVar4 + 1) = 0xff;
            *puVar3 = *puVar3 | (short)uVar2 << 8;
            return local_8;
          }
          uVar1 = (short)uVar2 + 1;
          uVar2 = (uint)uVar1;
        } while (uVar1 < 0x28);
      }
    }
  }
  return local_8;
}


