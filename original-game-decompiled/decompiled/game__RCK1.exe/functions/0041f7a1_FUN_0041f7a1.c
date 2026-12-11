
/* ==== FUN_0041f7a1 @ 0041f7a1 ==== 
 * signature: int __stdcall FUN_0041f7a1(short param_1, int * param_2)
 * body: 0041f7a1-0041f7d6
 */

int FUN_0041f7a1(short param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_004f3cfd(param_2);
  if ((param_1 < 0) || (*(short *)(*param_2 + 0x5e) <= param_1)) {
    iVar2 = -1;
  }
  else {
    iVar2 = (int)*(short *)(**(int **)(*piVar1 + 8) + param_1 * 4);
  }
  return iVar2;
}


