
/* ==== FUN_00468aa3 @ 00468aa3 ==== 
 * signature: undefined4 __stdcall FUN_00468aa3(undefined4 param_1, uint * param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, ushort * param_7)
 * body: 00468aa3-00468cb8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00468aa3(undefined4 param_1,uint *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,ushort *param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar4;
  undefined4 unaff_EBX;
  uint3 uVar5;
  undefined4 unaff_EBP;
  int local_13c [70];
  int local_24 [5];
  undefined4 local_10;
  uint *local_c;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar1 = FUN_00417827(param_1);
  uVar5 = (uint3)((uint)unaff_EBX >> 8);
  if (param_6 == 2) {
    local_6 = *(ushort *)(**(int **)(*DAT_00532a84 + 0x16) + 0x20);
    local_10 = _DAT_00532ae2;
  }
  else {
    if (param_6 == 3) {
      FUN_004687ce((int *)param_2,param_3,(int *)&local_c,(short *)&local_6,(char)param_4);
      if ((param_3 == 0) && ((char)param_4 != '\0')) {
        FUN_004ec9ed((int *)&param_2);
      }
      uVar3 = 0;
      if ((local_c == (uint *)0x0) || (uVar2 = FUN_00467de1((int *)local_c), (char)uVar2 == '\0')) {
        local_10 = FUN_004b98ef();
      }
      else {
        FUN_00414666((int *)local_c,&local_10);
        if ((local_10._2_2_ == 0) && ((short)local_10 != -1)) {
          FUN_004bc169(local_13c,(byte *)0x0,2,0x104);
          local_10 = FUN_004685fb((int)local_c,param_1);
          local_c = (uint *)0x0;
          goto LAB_00468c56;
        }
      }
      FUN_00504cea(local_c);
      goto LAB_00468c56;
    }
    if (param_6 == 4) {
      local_6 = *param_7;
      local_10 = *(uint *)(param_7 + 1);
      uVar3 = CONCAT31(uVar5,(char)param_7[3]);
      goto LAB_00468c56;
    }
    if ((param_6 == 5) && ((*(byte *)(iVar1 + 0x32) & 4) != 0)) {
      FUN_004687ce((int *)param_2,param_3,(int *)&local_c,(short *)&local_6,(char)param_4);
      if ((param_3 == 0) && ((char)param_4 != '\0')) {
        FUN_004ec9ed((int *)&param_2);
      }
      local_10 = FUN_00417a54(DAT_0052e5d8,param_1);
      if ((local_c != (uint *)0x0) && (uVar3 = FUN_00467de1((int *)local_c), (char)uVar3 != '\0')) {
        FUN_0046862c(local_10,local_c);
      }
      uVar3 = (uint)uVar5 << 8;
      goto LAB_00468c56;
    }
    if (*(short *)(iVar1 + 0x1c) < 0) {
      local_6 = (ushort)*(byte *)(iVar1 + 0x33);
    }
    else {
      local_6 = 1;
    }
    local_10 = FUN_00417a54(DAT_0052e5d8,param_1);
  }
  uVar3 = CONCAT31(uVar5,*(undefined1 *)(iVar1 + 0x32)) & 0xffffff08;
LAB_00468c56:
  if ((1 < (short)local_6) && ((short)local_6 < 9)) {
    local_c = (uint *)FUN_004b96f7(local_10,local_6);
  }
  FUN_00468844(param_2,param_3,local_24,CONCAT22(uStack_4,local_6),(int *)local_c,param_4,uVar3,0);
  uVar4 = extraout_var;
  if (DAT_0052f748 == 0) {
    FUN_00468655(param_1,local_24,local_10,param_5,'\x01');
    uVar4 = extraout_var_00;
  }
  return CONCAT22(uVar4,DAT_0052f748);
}


