
/* ==== FUN_00507150 @ 00507150 ==== 
 * signature: int __stdcall FUN_00507150(undefined4 * param_1)
 * body: 00507150-0050719e
 */

int FUN_00507150(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = param_1[2] + -1;
  param_1[2] = iVar4;
  if (iVar4 == 0) {
    piVar1 = (int *)param_1[4];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    puVar3 = (undefined4 *)param_1[5];
    while (puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar3;
      FUN_00508a20(puVar3);
      puVar3 = puVar2;
    }
    FUN_00505f20(param_1);
    FUN_00508a20(param_1);
  }
  return iVar4;
}


