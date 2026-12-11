
/* ==== FUN_0047cdc5 @ 0047cdc5 ==== 
 * signature: undefined4 __stdcall FUN_0047cdc5(int * param_1, undefined4 * param_2, char param_3)
 * body: 0047cdc5-0047ce9a
 */

undefined4 FUN_0047cdc5(int *param_1,undefined4 *param_2,char param_3)

{
  uint *puVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined **ppuVar6;
  uint local_24;
  uint uStack_20;
  uint local_1c;
  uint uStack_18;
  int local_14;
  int local_10;
  int local_c;
  short local_6;
  undefined2 extraout_var;
  
  ppuVar6 = &PTR_FUN_0052a2f8;
  if (param_3 == 'l') {
    ppuVar6 = &PTR_FUN_0052a328;
  }
  local_6 = FUN_00473453(param_1,&local_10);
  iVar3 = CONCAT22(extraout_var,local_6);
  if (local_6 == 0) {
    piVar4 = FUN_004fd331(0x24,0x10,local_10);
    if (piVar4 == (int *)0x0) {
      iVar3 = 0;
      local_6 = DAT_0052c568;
    }
    else {
      *(undefined ***)*piVar4 = ppuVar6;
      FUN_004735c7((int)param_1,piVar4,param_2);
      local_c = 0;
      if (0 < local_10) {
        local_14 = 0;
        sVar2 = local_6;
        do {
          local_6 = sVar2;
          uVar5 = FUN_00473614(param_1,&local_24);
          local_6 = (short)uVar5;
          if (local_6 != 0) break;
          uVar5 = FUN_00473614(param_1,&local_1c);
          local_6 = (short)uVar5;
          if (local_6 != 0) break;
          puVar1 = (uint *)(*piVar4 + 0x14 + local_14);
          *puVar1 = local_24;
          puVar1[1] = uStack_20;
          puVar1[2] = local_1c;
          puVar1[3] = uStack_18;
          local_14 = local_14 + 0x10;
          local_c = local_c + 1;
          sVar2 = 0;
        } while (local_c < local_10);
      }
      iVar3 = *piVar4;
      *(int *)(iVar3 + 8) = local_c;
    }
  }
  return CONCAT22((short)((uint)iVar3 >> 0x10),local_6);
}


