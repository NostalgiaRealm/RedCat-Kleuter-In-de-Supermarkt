
/* ==== FUN_004e8d71 @ 004e8d71 ==== 
 * signature: undefined2 __stdcall FUN_004e8d71(int * param_1, int param_2)
 * body: 004e8d71-004e8d95
 */

undefined2 FUN_004e8d71(int *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (param_2 < 3)) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_0045a023(param_1,param_2);
    uVar1 = *(undefined2 *)(iVar2 + 0x10);
  }
  return uVar1;
}


