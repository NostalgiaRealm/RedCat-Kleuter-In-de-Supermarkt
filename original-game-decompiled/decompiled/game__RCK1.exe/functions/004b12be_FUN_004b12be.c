
/* ==== FUN_004b12be @ 004b12be ==== 
 * signature: int __stdcall FUN_004b12be(int * param_1, int param_2, int * param_3, int * param_4)
 * body: 004b12be-004b138d
 */

int FUN_004b12be(int *param_1,int param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int **ppiVar5;
  int local_24 [6];
  int *local_c;
  undefined2 local_6;
  
  local_24[5] = 0;
  local_c = (int *)0x0;
  if (param_3 == (int *)0x0) {
    local_24[5] = -0x7ffbffff;
    iVar2 = local_24[5];
  }
  else {
    ppiVar5 = &local_c;
    *param_3 = 0;
    puVar4 = &DAT_00525130;
    piVar3 = (int *)&DAT_005250d0;
    piVar1 = (int *)FUN_0044f9a6();
    iVar2 = FUN_00508000(piVar1,piVar3,puVar4,(int *)ppiVar5);
    if ((iVar2 == 0) &&
       (iVar2 = (**(code **)(*local_c + 0xc))(local_c,param_2 + 1,&local_6), iVar2 == 0)) {
      local_24[2] = 1;
      local_24[3] = 0xffffffff;
      local_24[0]._0_2_ = local_6;
      local_24[1] = 0;
      local_24[4] = 0;
      if (param_4 != (int *)0x0) {
        piVar1 = local_24;
        for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
          *param_4 = *piVar1;
          piVar1 = piVar1 + 1;
          param_4 = param_4 + 1;
        }
      }
      iVar2 = FUN_004b106a(param_1,local_24,param_3);
      if (iVar2 == 0) goto LAB_004b1371;
    }
  }
  local_24[5] = iVar2;
  if ((param_3 != (int *)0x0) && (piVar1 = (int *)*param_3, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_3 = 0;
  }
LAB_004b1371:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return local_24[5];
}


