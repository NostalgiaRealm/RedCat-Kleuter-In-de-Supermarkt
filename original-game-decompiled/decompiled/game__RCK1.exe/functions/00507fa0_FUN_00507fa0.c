
/* ==== FUN_00507fa0 @ 00507fa0 ==== 
 * signature: uint __stdcall FUN_00507fa0(int * param_1)
 * body: 00507fa0-00507ff5
 */

uint FUN_00507fa0(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x1c))(piVar3);
  }
  bVar1 = false;
  piVar3 = (int *)param_1[10];
  while (piVar2 = piVar3, piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 0x4c))(piVar2);
    iVar4 = (**(code **)(*piVar2 + 0x10))(piVar2);
    if ((iVar4 == 0) && (iVar4 = (**(code **)(*piVar2 + 0x18))(piVar2), iVar4 == 0)) {
      bVar1 = true;
      (**(code **)(*piVar2 + 0x14))(piVar2);
    }
  }
  return -(uint)!bVar1 & 0x80040011;
}


