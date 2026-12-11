
/* ==== FUN_0049b52f @ 0049b52f ==== 
 * signature: int __stdcall FUN_0049b52f(int * param_1)
 * body: 0049b52f-0049b546
 */

int FUN_0049b52f(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    uVar2 = FUN_004fd28c(param_1);
    iVar1 = (int)(short)uVar2;
  }
  return iVar1;
}


