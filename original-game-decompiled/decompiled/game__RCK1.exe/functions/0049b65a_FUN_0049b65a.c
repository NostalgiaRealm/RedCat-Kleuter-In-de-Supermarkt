
/* ==== FUN_0049b65a @ 0049b65a ==== 
 * signature: int __stdcall FUN_0049b65a(int * param_1, int param_2)
 * body: 0049b65a-0049b67e
 */

int FUN_0049b65a(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 1) {
    iVar2 = 0;
  }
  else {
    iVar1 = FUN_0049b67f(param_1);
    iVar2 = 0;
    if (param_2 <= iVar1) {
      iVar2 = param_2;
    }
  }
  return iVar2;
}


