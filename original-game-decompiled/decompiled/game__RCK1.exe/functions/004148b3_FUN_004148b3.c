
/* ==== FUN_004148b3 @ 004148b3 ==== 
 * signature: undefined4 __stdcall FUN_004148b3(uint * param_1, short param_2, uint * param_3)
 * body: 004148b3-00414996
 */

undefined4 FUN_004148b3(uint *param_1,short param_2,uint *param_3)

{
  undefined2 uVar1;
  uint *puVar2;
  undefined2 extraout_var;
  undefined2 uVar3;
  undefined2 extraout_var_00;
  short sStack_a;
  uint *local_8;
  
  DAT_0052f748 = 0;
  if ((param_2 == 2) && (*(int *)*param_3 == 4)) {
    uVar1 = 2;
    puVar2 = param_3;
  }
  else {
    if (param_1._2_2_ == 0) {
      uVar1 = FUN_004b32ed(DAT_0052e5d8);
      puVar2 = (uint *)FUN_004163bb(uVar1);
      sStack_a = (short)((uint)puVar2 >> 0x10);
      local_8 = puVar2;
      if (sStack_a == 0) {
        uVar1 = 2;
        goto LAB_0041497d;
      }
      FUN_004032e8(DAT_0052f752,puVar2);
      FUN_00416007(local_8);
    }
    else {
      local_8 = param_1;
      FUN_00417faa(param_1,0xf);
    }
    FUN_0043599c(4);
    if (param_2 == 1) {
      FUN_004147c0((uint *)&local_8,param_3);
    }
    else {
      FUN_00418005((char)param_2,(uint)local_8,0x14,param_3,(uint *)0x0,0);
    }
    FUN_0043599c(0);
    param_3 = (uint *)0x0;
    uVar1 = FUN_004145e7();
    puVar2 = (uint *)CONCAT22(extraout_var,uVar1);
  }
LAB_0041497d:
  uVar3 = (undefined2)((uint)puVar2 >> 0x10);
  if (param_3 != (uint *)0x0) {
    FUN_00435af9(&param_3);
    uVar3 = extraout_var_00;
  }
  return CONCAT22(uVar3,uVar1);
}


