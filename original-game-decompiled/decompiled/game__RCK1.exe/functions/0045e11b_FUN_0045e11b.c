
/* ==== FUN_0045e11b @ 0045e11b ==== 
 * signature: undefined __stdcall FUN_0045e11b(undefined4 * param_1)
 * body: 0045e11b-0045e18e
 */

void FUN_0045e11b(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar1 = (int *)FUN_0042770c(param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_004231e6(piVar1);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      FUN_00423202(piVar1,iVar2,&local_8,&local_18,&local_14);
      FUN_004275d1((int)param_1,local_8,&local_c,&local_10);
      if ((local_10 == 0) && (local_c != 0x736e6420)) {
        FUN_0042311d(piVar1,iVar2);
        FUN_00425957((int)param_1,local_8);
      }
    }
  }
  return;
}


