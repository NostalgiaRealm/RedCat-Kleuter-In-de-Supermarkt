
/* ==== FUN_00411dda @ 00411dda ==== 
 * signature: undefined4 __stdcall FUN_00411dda(undefined4 param_1, int * param_2, int * param_3)
 * body: 00411dda-00411f1e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00411dda(undefined4 param_1,int *param_2,int *param_3)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar6;
  undefined2 extraout_var_01;
  undefined2 uVar7;
  undefined2 extraout_var_02;
  undefined4 unaff_EBP;
  uint *local_1c;
  int local_18;
  int *local_14;
  uint *local_10;
  int *local_c;
  uint local_5;
  undefined1 uStack_1;
  
  local_5._1_3_ = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  sVar3 = -0x6c;
  local_10 = (uint *)0x0;
  local_14 = (int *)0x0;
  local_c = (int *)0x0;
  uVar4 = FUN_00415774(param_2,&local_14);
  if ((char)uVar4 == '\0') {
    iVar5 = FUN_004b1183(param_3,(int *)&local_c,(undefined4 *)0x0);
  }
  else {
    (**(code **)(*local_14 + 0x10))(local_14);
    iVar5 = FUN_004b20eb(param_3,local_14,(int *)&local_c,(undefined4 *)0x0);
  }
  if (iVar5 == 0) {
    iVar5 = FUN_004b177f(local_c,(int)&local_10,(undefined1 *)0x0);
    if (iVar5 == 0) {
      iVar5 = FUN_00468aa3(param_1,local_10,1,0,_DAT_005297cc,5,(ushort *)0x0);
      sVar3 = (short)iVar5;
    }
  }
  uVar7 = (undefined2)((uint)iVar5 >> 0x10);
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
    uVar7 = extraout_var;
  }
  if (sVar3 != 0) {
    if (local_10 != (uint *)0x0) {
      FUN_00504cea(local_10);
      uVar7 = extraout_var_00;
    }
    if (sVar3 != 0) {
      bVar1 = true;
      cVar2 = FUN_004dc975();
      if ((cVar2 != '\0') && ((short)param_3[1] != 4)) {
        local_18 = 2;
        local_5 = local_5 & 0xffffff00;
        uVar6 = FUN_004dd18b(param_3,&local_1c);
        sVar3 = (short)uVar6;
        if (sVar3 == 0) {
          bVar1 = false;
        }
      }
      uVar6 = 0;
      if (bVar1) {
        local_5 = CONCAT31(local_5._1_3_,1);
        local_18 = 0;
        sVar3 = FUN_004eca94(param_3,(int *)&local_1c);
        uVar6 = CONCAT22(extraout_var_01,sVar3);
      }
      if ((local_1c != (uint *)0x0) && (sVar3 == 0)) {
        uVar6 = FUN_00468aa3(param_1,local_1c,local_18,local_5,_DAT_005297cc,5,(ushort *)0x0);
        sVar3 = (short)uVar6;
      }
      uVar7 = (undefined2)((uint)uVar6 >> 0x10);
      if (local_18 == 0) {
        FUN_004eccd1();
        uVar7 = extraout_var_02;
      }
    }
  }
  return CONCAT22(uVar7,sVar3);
}


