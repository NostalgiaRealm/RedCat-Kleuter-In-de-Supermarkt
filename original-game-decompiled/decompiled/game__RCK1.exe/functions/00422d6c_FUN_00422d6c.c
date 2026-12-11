
/* ==== FUN_00422d6c @ 00422d6c ==== 
 * signature: uint __stdcall FUN_00422d6c(int * param_1, int param_2)
 * body: 00422d6c-00422dd2
 */

uint FUN_00422d6c(int *param_1,int param_2)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  int local_c;
  uint local_8;
  
  if (param_1[1] == 0) {
    piVar1 = (int *)param_1[2];
    if (piVar1 == (int *)0x0) {
      if (*param_1 == 0) {
        local_8 = 0;
      }
      else {
        local_8 = FUN_004274a9(*param_1,param_2);
      }
    }
    else {
      local_8 = 0xffffffff;
      uVar3 = (**(code **)(*piVar1 + 0x28))(piVar1,&local_8);
      sVar2 = FUN_004b6c2e(uVar3);
      *(short *)(param_1 + 9) = sVar2;
    }
  }
  else {
    FUN_00422a73((int)param_1,param_2,&local_c,&local_8);
  }
  return local_8;
}


