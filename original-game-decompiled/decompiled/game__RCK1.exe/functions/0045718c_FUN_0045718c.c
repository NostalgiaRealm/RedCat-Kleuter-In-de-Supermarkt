
/* ==== FUN_0045718c @ 0045718c ==== 
 * signature: undefined4 __stdcall FUN_0045718c(int * param_1, int * param_2)
 * body: 0045718c-004571c0
 */

undefined4 FUN_0045718c(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int local_8;
  
  bVar1 = FUN_0048e864(param_1,&local_8);
  if (bVar1) {
    *param_2 = local_8;
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004566e2(0x80040bb9,param_1);
  }
  return uVar2;
}


