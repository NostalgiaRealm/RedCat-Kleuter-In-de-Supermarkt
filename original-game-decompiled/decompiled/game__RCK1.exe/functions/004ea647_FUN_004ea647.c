
/* ==== FUN_004ea647 @ 004ea647 ==== 
 * signature: bool __stdcall FUN_004ea647(undefined4 param_1)
 * body: 004ea647-004ea671
 */

bool FUN_004ea647(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  piVar1 = (int *)FUN_004ea600(param_1);
  if (piVar1 == (int *)0x0) {
    bVar3 = false;
  }
  else {
    iVar2 = FUN_00507030((int *)(*piVar1 + 0x34),&DAT_005246a0);
    bVar3 = iVar2 == 0;
  }
  return bVar3;
}


