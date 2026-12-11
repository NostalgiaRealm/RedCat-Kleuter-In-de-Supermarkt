
/* ==== FUN_00422c2d @ 00422c2d ==== 
 * signature: short __stdcall FUN_00422c2d(int * param_1, void * param_2, size_t * param_3)
 * body: 00422c2d-00422caa
 */

short FUN_00422c2d(int *param_1,void *param_2,size_t *param_3)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  
  if (param_1[1] == 0) {
    piVar1 = (int *)param_1[2];
    if (piVar1 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,*param_3,param_3);
      sVar2 = FUN_004b6c2e(uVar3);
      *(short *)(param_1 + 9) = sVar2;
      return sVar2;
    }
    if (*param_1 != 0) {
      sVar2 = FUN_00427024(*param_1,param_2,param_3);
      return sVar2;
    }
  }
  else {
    piVar1 = param_1 + 8;
    if (param_1[6] - *piVar1 < (int)*param_3) {
      *param_3 = param_1[6] - *piVar1;
    }
    FID_conflict__memcpy(param_2,(void *)(param_1[7] + *(int *)param_1[1] + *piVar1),*param_3);
    *piVar1 = *piVar1 + *param_3;
  }
  return 0;
}


