
/* ==== FUN_00437203 @ 00437203 ==== 
 * signature: undefined2 __stdcall FUN_00437203(uint * param_1, int * param_2, short param_3, undefined4 param_4, int * param_5, byte * param_6)
 * body: 00437203-0043746f
 */

undefined2
FUN_00437203(uint *param_1,int *param_2,short param_3,undefined4 param_4,int *param_5,byte *param_6)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  uint *puVar4;
  size_t sVar5;
  int *piVar6;
  undefined3 extraout_var;
  undefined4 unaff_EBP;
  uint uVar7;
  undefined4 uVar8;
  byte local_128 [268];
  int local_1c;
  undefined4 local_18;
  uint *local_14;
  int *local_10;
  int *local_c;
  undefined2 local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar7 = 0;
  local_6 = 0;
  local_c = (int *)0x0;
  local_18 = 0;
  local_14 = (uint *)0x0;
  local_1c = 0;
  uVar3 = FUN_00436efe(param_5,param_4,0);
  if (uVar3 == 0) {
    local_10 = *(int **)(param_6 + 0x10a);
    local_128[1] = 0;
    local_128[0] = 0;
    (**(code **)(*local_10 + 0x30))(local_10,param_3 + 1,local_128 + 1,&local_c);
    sVar5 = _strlen((char *)(local_128 + 1));
    local_128[(sVar5 & 0xffff) + 1] = 0;
    sVar5 = _strlen((char *)(local_128 + 1));
    if ((ushort)sVar5 < 0x100) {
      sVar5 = _strlen((char *)(local_128 + 1));
      local_128[0] = (byte)sVar5;
    }
    else {
      local_128[0] = 0xff;
    }
    (**(code **)(*local_10 + 0x34))(local_10,local_c);
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 8))(local_c);
      local_c = (int *)0x0;
    }
    uVar7 = FUN_004b1b45(local_10,&local_18,(undefined4 *)0x0,&local_1c);
    if (uVar7 != 0) goto LAB_0043743f;
    uVar3 = FUN_00437c09(*param_1);
    *param_1 = uVar3;
    if (local_128[0] == 0xff) {
      sVar5 = _strlen((char *)(local_128 + 1));
    }
    else {
      sVar5 = (size_t)local_128[0];
    }
    if (sVar5 == 0) {
      FUN_0045aade(param_4,param_2,local_128);
    }
    uVar8 = local_18;
    puVar4 = FUN_00435a79(local_128);
    FUN_00418005(6,*param_1,0x11,0,puVar4,uVar8);
    piVar6 = (int *)FUN_00417827(*param_1);
    if (*param_6 == 0xff) {
      sVar5 = _strlen((char *)(param_6 + 1));
    }
    else {
      sVar5 = (size_t)*param_6;
    }
    FUN_00415867(piVar6,0x10,param_6,sVar5 + 2);
    FUN_0043549d(*param_1);
    piVar6 = (int *)FUN_00417827(*param_1);
    piVar6[7] = local_1c;
    bVar1 = FUN_004ea647(*param_1);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      uVar7 = FUN_004b1e81(local_10,(undefined4 *)0x0,piVar6 + 6,(undefined4 *)0x0);
      if (uVar7 != 0) goto LAB_0043743f;
      *(byte *)((int)piVar6 + 0xd) = *(byte *)((int)piVar6 + 0xd) | 8;
    }
    else {
      uVar7 = FUN_004b1d09(local_10,&local_14,(undefined4 *)0x0);
      FUN_004156aa(piVar6,(int)local_14);
      local_14 = (uint *)0x0;
    }
  }
  else {
    bVar1 = FUN_004bbf9a(param_2);
    if (!bVar1) {
      return 0xffd5;
    }
    FUN_0045aade(param_4,param_2,local_128);
    uVar8 = local_18;
    puVar4 = FUN_00435a79(local_128);
    FUN_00418005(6,*param_1,0x11,0,puVar4,uVar8);
    FUN_00437ad9(*param_1,param_4,param_2,uVar3,0,(byte *)0x0);
  }
  local_6 = 0;
LAB_0043743f:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_14 != (uint *)0x0) {
    FUN_0050472d(local_14);
  }
  uVar2 = FUN_00437bbe(uVar7,local_6);
  return uVar2;
}


