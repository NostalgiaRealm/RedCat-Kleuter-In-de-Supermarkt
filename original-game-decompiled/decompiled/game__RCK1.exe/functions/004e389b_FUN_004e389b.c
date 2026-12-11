
/* ==== FUN_004e389b @ 004e389b ==== 
 * signature: uint __fastcall FUN_004e389b(int param_1)
 * body: 004e389b-004e38eb
 */

uint __fastcall FUN_004e389b(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  undefined4 local_18 [6];
  
  piVar1 = *(int **)(param_1 + 0xc2);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    local_18[0] = 0x18;
    iVar3 = (**(code **)(*piVar1 + 0x28))(piVar1,local_18);
    uVar2 = 0;
    if (iVar3 == 0) {
      lVar4 = __ftol();
      uVar2 = (uint)((int)lVar4 * *(int *)(param_1 + 0x74)) / 1000;
    }
  }
  return uVar2;
}


