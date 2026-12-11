
/* ==== FUN_00422ccf @ 00422ccf ==== 
 * signature: short __stdcall FUN_00422ccf(int * param_1, size_t param_2)
 * body: 00422ccf-00422d18
 */

short FUN_00422ccf(int *param_1,size_t param_2)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  
  if (param_1[1] == 0) {
    piVar1 = (int *)param_1[2];
    if (piVar1 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2);
      sVar2 = FUN_004b6c2e(uVar3);
      *(short *)(param_1 + 9) = sVar2;
      return sVar2;
    }
    if (*param_1 != 0) {
      sVar2 = FUN_00427092(*param_1,param_2);
      return sVar2;
    }
  }
  else {
    param_1[8] = param_2;
  }
  return 0;
}


