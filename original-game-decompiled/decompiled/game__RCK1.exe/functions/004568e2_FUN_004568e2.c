
/* ==== FUN_004568e2 @ 004568e2 ==== 
 * signature: undefined4 __stdcall FUN_004568e2(int * param_1, double * param_2)
 * body: 004568e2-00456908
 */

undefined4 FUN_004568e2(int *param_1,double *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_004827ff(param_1,param_2);
  uVar2 = 0;
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_004566e2(0x800407db,param_1);
  }
  return uVar2;
}


