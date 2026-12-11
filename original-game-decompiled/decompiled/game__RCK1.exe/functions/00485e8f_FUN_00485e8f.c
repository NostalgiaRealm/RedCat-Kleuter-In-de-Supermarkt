
/* ==== FUN_00485e8f @ 00485e8f ==== 
 * signature: undefined __stdcall FUN_00485e8f(char * param_1, short param_2)
 * body: 00485e8f-00485ee7
 */

void FUN_00485e8f(char *param_1,short param_2)

{
  undefined *puVar1;
  uint uVar2;
  int *piVar3;
  
  puVar1 = (undefined *)FUN_0044f9a6();
  if (puVar1 != (undefined *)0x0) {
    uVar2 = FUN_00507ab0((int)puVar1);
    if (uVar2 == 0) {
      FUN_00507bf0((int)puVar1,param_1,1);
    }
    FUN_00507e80(puVar1);
    piVar3 = (int *)FUN_00508130((int)puVar1);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x28))(piVar3,param_1,1,FUN_00485e31,(int)param_2);
      (**(code **)(*piVar3 + 8))(piVar3);
    }
  }
  return;
}


