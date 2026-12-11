
/* ==== FUN_0041986f @ 0041986f ==== 
 * signature: undefined __stdcall FUN_0041986f(int * param_1, short param_2)
 * body: 0041986f-004198d5
 */

void FUN_0041986f(int *param_1,short param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined2 local_2;
  
  puVar1 = (uint *)*param_1;
  if (puVar1 != (uint *)0x0) {
    iVar3 = FUN_0050506e(puVar1);
    piVar2 = (int *)*puVar1;
    if (((param_2 == 0) && (iVar3 != *piVar2)) &&
       (((uint)(iVar3 - *piVar2) < 0x122 || (*(int *)(*piVar2 + (int)piVar2) != -0x7cc)))) {
      FUN_0050473d(param_1);
    }
    else {
      if (0 < param_2) {
        FUN_004197bd(param_1);
      }
      FUN_004a73e6(param_1,&local_2);
    }
  }
  return;
}


