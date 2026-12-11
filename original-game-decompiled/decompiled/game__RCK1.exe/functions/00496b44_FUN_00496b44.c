
/* ==== FUN_00496b44 @ 00496b44 ==== 
 * signature: int __stdcall FUN_00496b44(byte * param_1, byte * param_2, undefined2 param_3)
 * body: 00496b44-00496c4e
 */

int FUN_00496b44(byte *param_1,byte *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  byte *pbVar3;
  undefined3 extraout_var;
  undefined4 uVar4;
  int *piVar5;
  undefined3 extraout_var_00;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte local_114 [264];
  uint *local_c;
  uint local_8;
  
  iVar7 = 0;
  local_c = *(uint **)(*DAT_00532d7a + 8);
  local_8 = 0;
  if (0 < (int)local_c) {
    iVar6 = 0;
    do {
      puVar1 = *(undefined4 **)(*DAT_00532d7a + 0x1c + iVar6);
      if ((puVar1 != (undefined4 *)0x0) && (*(int *)((int)puVar1 + 0x76) != 0)) {
        pbVar8 = param_1;
        pbVar3 = (byte *)FUN_004bb1f0((int *)(*(short *)(*(int *)*puVar1 + 0x20) * 0x168 +
                                              *DAT_0052b1c0 + -0x13a));
        bVar2 = FUN_0046b300(pbVar3,pbVar8);
        if ((short)CONCAT31(extraout_var,bVar2) == 0) {
          local_c = FUN_0040680b(*(int **)((int)puVar1 + 0x76));
          uVar4 = FUN_00416997(1,param_3);
          piVar5 = (int *)FUN_00417896(uVar4);
          if ((piVar5 != (int *)0x0) && (*piVar5 != 0)) {
            FUN_0041581b(piVar5,1,local_114,0x106);
            bVar2 = FUN_0046b300(param_2,local_114);
            if ((short)CONCAT31(extraout_var_00,bVar2) == 0) {
              iVar7 = *(int *)(*(int *)*piVar5 + 4);
            }
          }
          if (iVar7 == 0) {
            local_8 = local_8 & 0xffff0000;
            FUN_00493f5c(param_2,(short *)&local_8);
            iVar7 = FUN_00493f4e(&local_8);
          }
          FUN_0040685d(*(int **)((int)puVar1 + 0x76),local_c);
          return iVar7;
        }
      }
      iVar6 = iVar6 + 6;
      local_8 = local_8 + 1;
    } while ((int)local_8 < (int)local_c);
  }
  return 0;
}


