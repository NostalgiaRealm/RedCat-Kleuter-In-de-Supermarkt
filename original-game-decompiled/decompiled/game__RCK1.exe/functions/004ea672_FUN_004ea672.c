
/* ==== FUN_004ea672 @ 004ea672 ==== 
 * signature: bool __stdcall FUN_004ea672(undefined4 param_1)
 * body: 004ea672-004ea699
 */

bool FUN_004ea672(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_004ea600(param_1);
  if ((piVar3 == (int *)0x0) || (iVar1 = *piVar3, iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = 2 < *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  }
  return bVar2;
}


