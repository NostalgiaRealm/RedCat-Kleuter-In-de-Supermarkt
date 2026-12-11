
/* ==== FUN_00422864 @ 00422864 ==== 
 * signature: uint __stdcall FUN_00422864(uint * param_1, uint param_2)
 * body: 00422864-004228ad
 */

uint FUN_00422864(uint *param_1,uint param_2)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  undefined2 extraout_var;
  
  if (param_1[1] == 0) {
    piVar1 = (int *)param_1[2];
    if (piVar1 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2);
      sVar2 = FUN_004b6c2e(uVar3);
      *(short *)(param_1 + 9) = sVar2;
      return CONCAT22(extraout_var,sVar2);
    }
    uVar3 = 0;
    if (*param_1 != 0) {
      uVar3 = FUN_00426289(*param_1,param_2);
      return uVar3;
    }
  }
  else {
    param_1[8] = param_2;
    uVar3 = param_2;
  }
  return uVar3 & 0xffff0000;
}


