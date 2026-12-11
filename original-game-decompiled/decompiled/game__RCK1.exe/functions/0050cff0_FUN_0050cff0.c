
/* ==== FUN_0050cff0 @ 0050cff0 ==== 
 * signature: bool __fastcall FUN_0050cff0(LPCVOID param_1)
 * body: 0050cff0-0050d1ba
 */

bool __fastcall FUN_0050cff0(LPCVOID param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint local_8;
  undefined4 *local_4;
  
  puVar4 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)0x0;
  local_4 = (undefined4 *)0x0;
  local_8 = 0;
  if (*(int *)((int)param_1 + 0x50) == 0) {
    uVar1 = 0x1000;
    puVar4 = (undefined4 *)((int)param_1 + 0x4c);
    *(int *)((int)param_1 + 0x2c) = *(int *)((int)param_1 + 0x2c) + -0x1000;
  }
  else {
    local_8 = FUN_0050e5a0(param_1);
    if (local_8 < 0xffff) {
      uVar1 = 0x4000;
      if (local_8 < 0x4000) {
        uVar1 = local_8 & 0xffff;
      }
      uVar1 = uVar1 + local_8;
      if (0xfffe < uVar1) {
        uVar1 = 0xffff;
      }
      iVar2 = FUN_0050e4b0(param_1,uVar1,(uint)(*(ushort *)((int)param_1 + 0x22) | 0x1000));
      if (iVar2 != 0) {
        puVar4 = (undefined4 *)((local_8 - 0x5c & 0xfffffff0) + 0x5c + (int)param_1);
        *(int *)((int)param_1 + 0x2c) = *(int *)((int)param_1 + 0x2c) - local_8;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar3 = *(undefined4 **)((int)param_1 + 0x48);
    if (puVar3 != (undefined4 *)0x0) {
      local_8 = FUN_0050e5a0(puVar3);
      if (local_8 < 0xffff) {
        uVar1 = 0x4000;
        if (local_8 < 0x4000) {
          uVar1 = local_8 & 0xffff;
        }
        uVar1 = local_8 + uVar1;
        iVar2 = FUN_0050e4b0(puVar3,uVar1,(uint)(*(ushort *)((int)param_1 + 0x22) | 0x1000));
        if (iVar2 != 0) {
          puVar4 = (undefined4 *)((local_8 - 0x14 & 0xfffffff0) + 0x14 + (int)puVar3);
          goto LAB_0050d16a;
        }
      }
    }
    local_8 = 0;
    uVar1 = 0x1000;
    while( true ) {
      puVar3 = FUN_0050e320(uVar1,(uint)(*(ushort *)((int)param_1 + 0x22) | 0x1000));
      if (puVar3 != (undefined4 *)0x0) break;
      uVar1 = uVar1 >> 1;
      if (uVar1 < 0x14) {
        uVar1 = uVar1 * 2;
        iVar2 = FUN_0050f4f0(param_1,2);
        if (iVar2 == 0) {
          return (bool)('\x01' - (*(int *)((int)param_1 + 0x14) == 0));
        }
      }
    }
    puVar4 = puVar3 + 1;
    *puVar3 = *(undefined4 *)((int)param_1 + 0x48);
    *(undefined4 **)((int)param_1 + 0x48) = puVar3;
  }
  else {
    uVar1 = uVar1 + 0xfff & 0xfffff000;
    local_4 = (undefined4 *)((uVar1 - 0x14) + (int)param_1);
  }
LAB_0050d16a:
  if (local_4 == (undefined4 *)0x0) {
    uVar1 = uVar1 + 0xfff & 0xfffff000;
    *(int *)((int)param_1 + 0x2c) = *(int *)((int)param_1 + 0x2c) - local_8;
    local_4 = (undefined4 *)((uVar1 - 0x1c) + (int)puVar3);
  }
  *(int *)((int)param_1 + 0x2c) = *(int *)((int)param_1 + 0x2c) + uVar1;
  puVar3 = *(undefined4 **)((int)param_1 + 0x14);
  do {
    puVar5 = puVar4;
    puVar5[2] = puVar3;
    puVar3 = puVar5;
    puVar4 = puVar5 + 4;
  } while (puVar5 < local_4);
  *(undefined4 **)((int)param_1 + 0x14) = puVar5;
  return true;
}


