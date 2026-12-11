
/* ==== FUN_00509460 @ 00509460 ==== 
 * signature: int __stdcall FUN_00509460(int * param_1, int * param_2, undefined4 * param_3)
 * body: 00509460-0050950d
 */

int FUN_00509460(int *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_00507030(param_2,(int *)&DAT_005246c0);
  if ((iVar3 == 0) && (iVar3 = FUN_00507030(param_2,(int *)&DAT_005246f0), iVar3 == 0)) {
    piVar1 = *(int **)param_1[1];
    if ((piVar1 != (int *)0x0) &&
       (iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2,param_3), iVar3 == 0)) {
      return 0;
    }
    puVar2 = (undefined4 *)param_1[2];
    if (puVar2 == (undefined4 *)0x0) {
      iVar3 = -0x7ffbfffc;
      goto LAB_005094fb;
    }
    iVar3 = (**(code **)*puVar2)(puVar2,param_2,param_3);
    if (iVar3 == 0) {
      return 0;
    }
    iVar4 = FUN_00507030(param_2,(int *)&DAT_005246e0);
    if (iVar4 == 0) goto LAB_005094fb;
    *param_3 = *(undefined4 *)(param_1[1] + 0xc);
    (**(code **)(**(int **)(param_1[1] + 0xc) + 4))(*(int **)(param_1[1] + 0xc));
  }
  else {
    *param_3 = param_1;
    (**(code **)(*param_1 + 4))(param_1);
  }
  iVar3 = 0;
LAB_005094fb:
  if (iVar3 != 0) {
    *param_3 = 0;
  }
  return iVar3;
}


