
/* ==== FUN_0042574a @ 0042574a ==== 
 * signature: undefined4 __stdcall FUN_0042574a(int param_1, int param_2, uint * param_3)
 * body: 0042574a-004257ce
 */

undefined4 FUN_0042574a(int param_1,int param_2,uint *param_3)

{
  short extraout_AX;
  short sVar1;
  undefined2 extraout_var;
  uint uVar2;
  undefined2 extraout_var_00;
  uint uVar3;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 uVar4;
  
  FUN_00426567(param_1);
  FUN_004267b3(param_1,param_2,4);
  uVar4 = extraout_var;
  sVar1 = extraout_AX;
  if (extraout_AX == 0) {
    uVar2 = FUN_0050506e(param_3);
    sVar1 = FUN_004261ac(param_1,param_2,uVar2);
    uVar4 = extraout_var_00;
    if (sVar1 == 0) {
      uVar3 = FUN_005050ac(param_3);
      sVar1 = FUN_004262c7(param_1,uVar3,uVar2);
      FUN_005050d2(param_3);
      uVar4 = extraout_var_01;
      if (sVar1 == 0) {
        sVar1 = FUN_004263ec(param_1);
        uVar4 = extraout_var_02;
      }
    }
  }
  *(short *)(param_1 + 0x80) = sVar1;
  return CONCAT22(uVar4,sVar1);
}


