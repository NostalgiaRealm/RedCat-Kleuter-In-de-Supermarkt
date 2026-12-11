
/* ==== FUN_004fd1af @ 004fd1af ==== 
 * signature: size_t __stdcall FUN_004fd1af(int * param_1, short param_2, void * param_3, size_t param_4)
 * body: 004fd1af-004fd206
 */

size_t FUN_004fd1af(int *param_1,short param_2,void *param_3,size_t param_4)

{
  short *psVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = (int *)*param_1;
  psVar1 = (short *)((int)piVar2 + *piVar2);
  if (param_2 < *psVar1) {
    sVar3 = *(int *)(psVar1 + param_2 * 2 + 3) - *(int *)(psVar1 + param_2 * 2 + 1);
    if ((int)sVar3 < (int)param_4) {
      param_4 = sVar3;
    }
    FID_conflict__memcpy
              (param_3,(void *)((int)piVar2 +
                               *(int *)(psVar1 + param_2 * 2 + 1) + *psVar1 * 4 + 6 + *piVar2),
               param_4);
  }
  else {
    param_4 = 0;
  }
  return param_4;
}


