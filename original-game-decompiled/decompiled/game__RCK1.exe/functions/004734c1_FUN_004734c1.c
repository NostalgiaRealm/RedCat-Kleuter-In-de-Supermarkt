
/* ==== FUN_004734c1 @ 004734c1 ==== 
 * signature: short __stdcall FUN_004734c1(int * param_1, double * param_2)
 * body: 004734c1-004734fc
 */

short FUN_004734c1(int *param_1,double *param_2)

{
  short sVar1;
  float10 fVar2;
  double local_c;
  
  sVar1 = FUN_00426fb9(*param_1,&local_c,8);
  FUN_004733ef((undefined1 *)&local_c);
  fVar2 = FUN_00482dca(&local_c);
  *param_2 = (double)fVar2;
  return sVar1;
}


