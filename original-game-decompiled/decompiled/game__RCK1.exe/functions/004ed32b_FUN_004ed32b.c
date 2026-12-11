
/* ==== FUN_004ed32b @ 004ed32b ==== 
 * signature: undefined4 __stdcall FUN_004ed32b(uint * param_1, uint * param_2, uint * param_3)
 * body: 004ed32b-004ed42d
 */

undefined4 FUN_004ed32b(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint3 extraout_var;
  undefined2 uVar3;
  undefined2 extraout_var_00;
  uint *puVar4;
  int iVar5;
  int local_18;
  int local_14;
  int local_10;
  uint *local_c;
  ushort local_6;
  
  puVar4 = (uint *)0x0;
  if ((param_3 == param_1) || (param_3 == param_2)) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  if (local_10 == 0) {
    local_c = param_3;
    FUN_004ed176(param_3);
    puVar2 = (uint *)((uint)extraout_var << 8);
  }
  else {
    puVar2 = (uint *)FUN_004ecf59();
    local_c = puVar2;
  }
  if (local_c == (uint *)0x0) {
    puVar2 = (uint *)CONCAT22((short)((uint)puVar2 >> 0x10),DAT_0052c568);
    local_6 = DAT_0052c568;
  }
  else {
    puVar2 = (uint *)0x0;
    local_6 = (ushort)(param_2 == (uint *)0x0);
    if (local_6 == 0) {
      puVar2 = (uint *)FUN_004ed2cf((int *)param_1,local_c);
      local_6 = (ushort)puVar2;
      if (local_6 == 0) {
        iVar5 = 0;
        if (0 < *(int *)(*param_2 + 4)) {
          do {
            FUN_004ed290((int *)param_2,iVar5,&local_14,&local_18);
            puVar4 = (uint *)FUN_004ed80c(local_c,local_14,local_18,(int)puVar4);
            puVar2 = puVar4;
            if ((int)puVar4 < 0) goto LAB_004ed3e7;
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(*param_2 + 4));
        }
        puVar2 = param_2;
        if ((int)puVar4 < 0) {
LAB_004ed3e7:
          local_6 = (ushort)puVar4;
        }
        uVar3 = (undefined2)((uint)puVar2 >> 0x10);
        if (local_6 == 0) {
          if (local_10 == 0) goto LAB_004ed421;
          uVar1 = *(uint *)(*param_3 + 0x14);
          FUN_004ed42e(local_c);
          FUN_004ed2cf((int *)local_c,param_3);
          puVar2 = (uint *)*param_3;
          puVar2[5] = uVar1;
        }
      }
    }
  }
  uVar3 = (undefined2)((uint)puVar2 >> 0x10);
  if (local_10 != 0) {
    FUN_004ecfd9((int)local_c);
    uVar3 = extraout_var_00;
  }
LAB_004ed421:
  return CONCAT22(uVar3,local_6);
}


