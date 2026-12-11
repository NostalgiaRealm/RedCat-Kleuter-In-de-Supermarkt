
/* ==== FUN_00422ba9 @ 00422ba9 ==== 
 * signature: short __stdcall FUN_00422ba9(int * param_1, void * param_2, size_t param_3)
 * body: 00422ba9-00422c2c
 */

short FUN_00422ba9(int *param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  
  if ((int *)param_1[1] == (int *)0x0) {
    piVar1 = (int *)param_1[2];
    if (piVar1 == (int *)0x0) {
      sVar2 = 0;
      if (*param_1 != 0) {
        sVar2 = FUN_00426fb9(*param_1,param_2,param_3);
      }
    }
    else {
      uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,param_3,0);
      sVar2 = FUN_004b6c2e(uVar3);
      *(short *)(param_1 + 9) = sVar2;
    }
  }
  else if (param_1[6] - param_1[8] < (int)param_3) {
    *(undefined2 *)(param_1 + 9) = 0xce;
    sVar2 = 0xce;
  }
  else {
    FID_conflict__memcpy(param_2,(void *)(param_1[7] + *(int *)param_1[1] + param_1[8]),param_3);
    sVar2 = 0;
    param_1[8] = param_1[8] + param_3;
  }
  return sVar2;
}


