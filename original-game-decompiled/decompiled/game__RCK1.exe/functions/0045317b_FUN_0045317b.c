
/* ==== FUN_0045317b @ 0045317b ==== 
 * signature: undefined __stdcall FUN_0045317b(int param_1)
 * body: 0045317b-004531b7
 */

void FUN_0045317b(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 4);
  if (*(int *)(*piVar2 + 0x20) != 0) {
    FUN_00449a84((undefined4 *)(*piVar2 + 0x18));
    *(undefined4 *)(*piVar2 + 0x20) = 0;
  }
  iVar1 = FUN_00449993((undefined4 *)(*piVar2 + 0x18));
  if (iVar1 == 0) {
    *(undefined4 *)(*piVar2 + 0x20) = 1;
  }
  return;
}


