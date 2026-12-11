
/* ==== FUN_0050ee90 @ 0050ee90 ==== 
 * signature: uint * __stdcall FUN_0050ee90(uint * param_1, int param_2, uint param_3)
 * body: 0050ee90-0050f0b8
 */

uint * FUN_0050ee90(uint *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  ushort uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined2 uStack_10;
  undefined2 uStack_e;
  int local_c;
  LPCVOID local_8;
  int local_4;
  
  uVar2 = *param_1;
  uStack_10 = (undefined2)uVar2;
  uStack_e = (undefined2)(uVar2 >> 0x10);
  puVar4 = (undefined4 *)(uVar2 & 0xffff0000);
  if ((*(ushort *)((int)puVar4 + 0xe) & 0xfff8) == 0xcad0) {
    if (((byte)*(ushort *)((int)puVar4 + 0xe) & 7) == 3) {
      bVar8 = puVar4[4] != 0;
    }
    else {
      bVar8 = (*(ushort *)(uVar2 - 2) & 0x8001) == 0x8001;
    }
    if (!bVar8) goto LAB_0050eee7;
    bVar8 = true;
  }
  else {
LAB_0050eee7:
    puVar4 = (undefined4 *)0x0;
    bVar8 = false;
  }
  if (bVar8) {
    local_8 = (LPCVOID)*puVar4;
  }
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0050f4f0(0,0xd);
    return (uint *)0x0;
  }
  local_4 = param_2 - param_1[1];
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (((param_3 & 8) == 0) && (((param_3 & 2) != 0 || ((short)param_1[2] == 0)))) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  uVar3 = *(ushort *)((int)puVar4 + 0xe) & 7;
  uVar2 = FUN_0050de10((int *)((local_c == 0) - 1 & (uint)&uStack_10),uVar2,param_2 + 6U,param_3);
  if (((short)uVar2 != 0) && (uVar3 == 3)) {
    uVar3 = (ushort)*(byte *)((int)puVar4 + 0x15);
  }
  if ((short)uVar2 == 0) {
    if (CONCAT22(uStack_e,uStack_10) != 0) {
      if (uVar3 == 3) {
        if (local_c != 0) {
          *param_1 = CONCAT22(uStack_e,uStack_10);
        }
      }
      else {
        *(uint **)(((*(ushort *)(CONCAT22(uStack_e,uStack_10) + -2) & 0x7ffc) - 8) +
                  CONCAT22(uStack_e,uStack_10)) = param_1;
      }
      goto LAB_0050f0a2;
    }
    if (local_c == 0) goto LAB_0050f092;
  }
  else if (local_c == 0) {
LAB_0050f092:
    FUN_0050f4f0(local_8,5);
  }
  else {
    if (uVar3 == 0) {
      uVar6 = param_3 & 0xfffffffd;
    }
    else {
      uVar6 = param_3 | 2;
    }
    puVar4 = (undefined4 *)FUN_0050ed90(local_8,uVar6,param_2 + 6U);
    if (puVar4 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      uStack_10 = SUB42(puVar1,0);
      uStack_e = (undefined2)((uint)puVar1 >> 0x10);
      puVar5 = puVar1;
      puVar7 = puVar4;
      for (uVar6 = (uVar2 & 0xffff) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      if (((byte)*(undefined2 *)(((uint)puVar4 & 0xffff0000) + 0xe) & 7) == 3) {
        *(uint **)(((uint)puVar4 & 0xffff0000) + 0x10) = param_1;
      }
      else {
        *(uint **)((int)puVar4 + ((*(ushort *)((int)puVar4 + -2) & 0x7ffc) - 8)) = param_1;
        *(byte *)((int)puVar4 + -1) = *(byte *)((int)puVar4 + -1) | 0x80;
      }
      if (uVar3 != 3) {
        *(ushort *)((int)puVar1 + -2) = *(ushort *)((int)puVar1 + -2) & 0x7fff;
      }
      *param_1 = (uint)puVar4;
      FUN_0050dc00((uint)puVar1);
      goto LAB_0050f0a2;
    }
  }
  param_1 = (uint *)0x0;
LAB_0050f0a2:
  if (param_1 != (uint *)0x0) {
    param_1[1] = param_1[1] + local_4;
  }
  return param_1;
}


