
/* ==== FUN_004ba524 @ 004ba524 ==== 
 * signature: uint __stdcall FUN_004ba524(int * param_1, void * param_2)
 * body: 004ba524-004ba558
 */

uint FUN_004ba524(int *param_1,void *param_2)

{
  void *pvVar1;
  byte local_10c [264];
  
  FUN_004ba899(param_1,local_10c,0x104);
  pvVar1 = FUN_004b9db8(local_10c,param_2);
  return (uint)pvVar1 & 0xffff0000;
}


