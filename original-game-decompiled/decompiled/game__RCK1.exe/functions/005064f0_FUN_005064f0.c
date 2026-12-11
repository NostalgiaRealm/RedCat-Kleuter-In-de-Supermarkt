
/* ==== FUN_005064f0 @ 005064f0 ==== 
 * signature: undefined __cdecl FUN_005064f0(int param_1, int param_2, int param_3)
 * body: 005064f0-00506527
 */

void __cdecl FUN_005064f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  while (param_1 < param_2) {
    iVar1 = FUN_00506420(param_1,param_2,param_3);
    FUN_005064f0(param_1,iVar1,param_3);
    param_1 = iVar1 + 1;
  }
  return;
}


