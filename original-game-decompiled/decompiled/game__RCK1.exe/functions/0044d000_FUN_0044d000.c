
/* ==== FUN_0044d000 @ 0044d000 ==== 
 * signature: int __stdcall FUN_0044d000(int * param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 0044d000-0044d08a
 */

int FUN_0044d000(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_c;
  int local_8;
  
  local_8 = -0x7ffbf82d;
  local_c = 0;
  iVar2 = FUN_0044d393(param_1,param_2);
  if ((0 < iVar2) && (piVar1 = *(int **)(iVar2 * 0x2a + 6 + *param_1), piVar1 != (int *)0x0)) {
    iVar2 = FUN_0044f9a6();
    piVar3 = (int *)FUN_00508130(iVar2);
    if (piVar3 != (int *)0x0) {
      local_8 = (**(code **)(*piVar3 + 0x24))(piVar3,piVar1,0,&local_c);
      if (local_8 == 0) {
        iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,8,param_4,4,s_assetCaps_00529030);
        if (iVar2 != 0) {
          *param_4 = 0;
        }
        *param_3 = local_c;
      }
      (**(code **)(*piVar3 + 8))(piVar3);
    }
  }
  return local_8;
}


