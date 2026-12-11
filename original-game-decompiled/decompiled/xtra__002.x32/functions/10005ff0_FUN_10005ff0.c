
/* ==== FUN_10005ff0 @ 10005ff0 ==== 
 * signature: int __cdecl FUN_10005ff0(int param_1, int * param_2)
 * body: 10005ff0-10006014
 */

int __cdecl FUN_10005ff0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + *param_2;
  iVar1 = param_2[1];
  if (-1 < iVar1) {
    iVar2 = iVar2 + *(int *)(*(int *)(param_1 + iVar1) + param_2[2]) + iVar1;
  }
  return iVar2;
}


