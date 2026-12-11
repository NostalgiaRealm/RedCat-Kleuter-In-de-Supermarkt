
/* ==== FUN_00483ba2 @ 00483ba2 ==== 
 * signature: short __stdcall FUN_00483ba2(uint * param_1)
 * body: 00483ba2-00483cb0
 */

short FUN_00483ba2(uint *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  short sVar4;
  uint **ppuVar5;
  undefined4 *puVar6;
  uint *local_1c [4];
  uint *local_c;
  undefined2 local_8;
  
  _memset(local_1c,0,0x16);
  local_1c[0] = (uint *)FUN_0047316e(0x7f,0xc0);
  bVar2 = FUN_004825e8();
  if (bVar2) {
    local_1c[1] = (uint *)FUN_00483b3d();
    bVar2 = FUN_004825e8();
    if (bVar2) {
      local_1c[2] = (uint *)FUN_00483b55();
      bVar2 = FUN_004825e8();
      if (bVar2) {
        local_1c[3] = (uint *)FUN_004731cc();
        bVar2 = FUN_004825e8();
        if (bVar2) {
          local_c = (uint *)FUN_0050471d(0x14,2);
          bVar2 = FUN_004825e8();
          if (bVar2) {
            local_8 = 0xffff;
            uVar1 = *param_1;
            sVar4 = *(short *)(uVar1 + 0x14);
            if (sVar4 < 0) {
              sVar4 = *(short *)(uVar1 + 8);
              FUN_004fd386(param_1,(int)sVar4);
              bVar2 = FUN_004825e8();
              if (!bVar2) goto LAB_00483c7c;
            }
            else {
              *(undefined2 *)(uVar1 + 0x14) = *(undefined2 *)(sVar4 * 0x16 + 0x2a + uVar1);
            }
            ppuVar5 = local_1c;
            puVar6 = (undefined4 *)(sVar4 * 0x16 + 0x16 + *param_1);
            for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar6 = *ppuVar5;
              ppuVar5 = ppuVar5 + 1;
              puVar6 = puVar6 + 1;
            }
            *(undefined2 *)puVar6 = *(undefined2 *)ppuVar5;
            return sVar4;
          }
        }
      }
    }
  }
LAB_00483c7c:
  FUN_004733e3(local_1c[0]);
  FUN_00483b49(local_1c[1]);
  FUN_0050472d(local_1c[2]);
  FUN_004733e3(local_1c[3]);
  FUN_0050472d(local_c);
  return -1;
}


