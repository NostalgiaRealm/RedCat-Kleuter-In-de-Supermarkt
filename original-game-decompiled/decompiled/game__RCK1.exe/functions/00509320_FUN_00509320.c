
/* ==== FUN_00509320 @ 00509320 ==== 
 * signature: int __stdcall FUN_00509320(undefined4 * param_1)
 * body: 00509320-00509394
 */

int FUN_00509320(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar3 = param_1[5] + -1;
  param_1[5] = iVar3;
  if (iVar3 == 0) {
    piVar1 = (int *)param_1[1];
    pcVar4 = (code *)local_4;
    iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_1[4],pcVar4,local_8,local_c);
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 0x28))(piVar1);
      param_1[5] = param_1[5] + 1;
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(param_1);
      }
      param_1[5] = param_1[5] + -1;
      (**(code **)(*piVar1 + 0x2c))(piVar1);
    }
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_00505f20(param_1);
    (**(code **)(*(int *)param_1[3] + 0x10))((int *)param_1[3],param_1);
  }
  return iVar3;
}


