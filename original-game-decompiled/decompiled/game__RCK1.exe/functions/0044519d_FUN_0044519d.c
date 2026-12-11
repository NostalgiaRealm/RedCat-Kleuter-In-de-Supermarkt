
/* ==== FUN_0044519d @ 0044519d ==== 
 * signature: bool __stdcall FUN_0044519d(int * param_1)
 * body: 0044519d-004451ed
 */

bool FUN_0044519d(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  if ((((*(char *)(iVar2 + 6) != '\0') && (*(char *)(iVar2 + 0x5a) != '\0')) &&
      (iVar2 = FUN_00417827(*(undefined4 *)(iVar2 + 2)), iVar2 != 0)) &&
     ((*(byte *)(iVar2 + 0x20) & 0x10) != 0)) {
    return true;
  }
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0x12) < 0) {
    bVar1 = *(int *)(iVar2 + 0x4e) < 1;
  }
  else {
    iVar3 = FUN_0044505a(param_1);
    bVar1 = iVar3 <= *(int *)(iVar2 + 0x4e);
  }
  return bVar1;
}


