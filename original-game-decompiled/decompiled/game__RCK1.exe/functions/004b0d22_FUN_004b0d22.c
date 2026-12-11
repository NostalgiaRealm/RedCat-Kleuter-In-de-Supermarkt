
/* ==== FUN_004b0d22 @ 004b0d22 ==== 
 * signature: int __stdcall FUN_004b0d22(uint * param_1, int * param_2, undefined4 param_3)
 * body: 004b0d22-004b0ddc
 */

int FUN_004b0d22(uint *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int **ppiVar7;
  int *local_c [2];
  
  iVar3 = 0;
  local_c[0] = (int *)0x0;
  FUN_005050ac(param_1);
  if (param_2 == (int *)0x0) {
    iVar4 = -0x7ffbffff;
  }
  else {
    ppiVar7 = local_c;
    *param_2 = 0;
    puVar6 = &DAT_00525170;
    piVar5 = (int *)&DAT_005250d0;
    piVar1 = (int *)FUN_0044f9a6();
    iVar4 = FUN_00508000(piVar1,piVar5,puVar6,(int *)ppiVar7);
    if ((iVar4 == 0) && (iVar4 = (**(code **)(*local_c[0] + 0xc))(local_c[0],param_2), iVar4 == 0))
    {
      uVar2 = FUN_0050506e(param_1);
      iVar4 = (**(code **)(*local_c[0] + 0x10))(local_c[0],*param_2,param_3,*param_1,uVar2);
      if (iVar4 == 0) goto LAB_004b0db5;
    }
  }
  iVar3 = iVar4;
  if ((param_2 != (int *)0x0) && (piVar1 = (int *)*param_2, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
LAB_004b0db5:
  if (local_c[0] != (int *)0x0) {
    (**(code **)(*local_c[0] + 8))(local_c[0]);
  }
  FUN_005050d2(param_1);
  return iVar3;
}


