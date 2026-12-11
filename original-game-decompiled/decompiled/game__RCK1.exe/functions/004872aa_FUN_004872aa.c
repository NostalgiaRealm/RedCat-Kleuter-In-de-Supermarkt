
/* ==== FUN_004872aa @ 004872aa ==== 
 * signature: int * __stdcall FUN_004872aa(int * param_1, uint * param_2, short param_3)
 * body: 004872aa-004872dc
 */

int * FUN_004872aa(int *param_1,uint *param_2,short param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_0050471d(0x2c,3);
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    FUN_00486f77(param_1,param_2,param_3,piVar1);
    FUN_00486f3c(piVar1);
    piVar2 = piVar1;
  }
  return piVar2;
}


