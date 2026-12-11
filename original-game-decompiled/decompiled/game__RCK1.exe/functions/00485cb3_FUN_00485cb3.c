
/* ==== FUN_00485cb3 @ 00485cb3 ==== 
 * signature: int __stdcall FUN_00485cb3(int * param_1, int * param_2, undefined4 param_3, short param_4)
 * body: 00485cb3-00485d07
 */

int FUN_00485cb3(int *param_1,int *param_2,undefined4 param_3,short param_4)

{
  int iVar1;
  int *piVar2;
  uint *local_8;
  
  iVar1 = FUN_0044f9a6();
  local_8 = (uint *)0x0;
  iVar1 = FUN_00485d51(iVar1,param_1,param_2,&local_8);
  if (iVar1 == 0) {
    piVar2 = FUN_004872aa(param_2,local_8,param_4);
    if (piVar2 == (int *)0x0) {
      iVar1 = -0x7ffbffff;
    }
    else {
      FUN_00485d08(local_8);
    }
  }
  return iVar1;
}


