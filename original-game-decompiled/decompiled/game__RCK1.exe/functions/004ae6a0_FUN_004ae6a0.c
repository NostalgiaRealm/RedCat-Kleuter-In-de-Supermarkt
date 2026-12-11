
/* ==== FUN_004ae6a0 @ 004ae6a0 ==== 
 * signature: undefined4 __stdcall FUN_004ae6a0(undefined4 param_1, int param_2, int * param_3)
 * body: 004ae6a0-004ae6df
 */

undefined4 FUN_004ae6a0(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  bVar2 = false;
  piVar3 = param_3;
  do {
    if (param_2 <= iVar4) break;
    iVar1 = *piVar3;
    if (((iVar1 == 0) || (iVar1 == 2)) || (iVar1 == 7)) {
      bVar2 = true;
      *param_3 = iVar1;
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + 1;
  } while (!bVar2);
  if (!bVar2) {
    *param_3 = 0;
  }
  return 0;
}


