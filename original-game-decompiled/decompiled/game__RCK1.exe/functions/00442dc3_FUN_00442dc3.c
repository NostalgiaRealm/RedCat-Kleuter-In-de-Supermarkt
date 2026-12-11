
/* ==== FUN_00442dc3 @ 00442dc3 ==== 
 * signature: undefined __stdcall FUN_00442dc3(int * param_1)
 * body: 00442dc3-00442de3
 */

void FUN_00442dc3(int *param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = FUN_00429080();
  if (cVar1 != '\0') {
    uVar2 = FUN_00429092();
    FUN_0040f35c(param_1,uVar2 - *(int *)(*param_1 + 0x16));
  }
  return;
}


