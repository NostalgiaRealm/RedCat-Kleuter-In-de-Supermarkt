
/* ==== FUN_100035e0 @ 100035e0 ==== 
 * signature: uint __stdcall FUN_100035e0(int param_1)
 * body: 100035e0-10003603
 */

uint FUN_100035e0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(*(int **)(param_1 + 0xc),0x104);
  *(int *)(param_1 + 0x18) = iVar1;
  return -(uint)(iVar1 == 0) & 0x80040002;
}


