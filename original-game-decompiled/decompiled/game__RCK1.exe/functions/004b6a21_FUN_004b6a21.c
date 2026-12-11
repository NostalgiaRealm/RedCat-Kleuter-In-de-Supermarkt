
/* ==== FUN_004b6a21 @ 004b6a21 ==== 
 * signature: int __stdcall FUN_004b6a21(int * param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 004b6a21-004b6b02
 */

int FUN_004b6a21(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int local_14;
  int local_10;
  uint local_c;
  uint *local_8;
  
  local_8 = (uint *)0x0;
  iVar1 = FUN_00507030(param_3,(int *)&DAT_00525240);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x14))(param_1,3,&local_10,4,s_Speed_00529784);
    if (iVar1 == 0) {
      if ((param_4[1] == 0) || ((int)param_4[2] < local_10)) {
        iVar1 = FUN_004b67de(param_1,&local_8,&local_c);
        if (iVar1 != 0) {
          return iVar1;
        }
        FUN_005050ac(local_8);
        piVar2 = (int *)*local_8;
        for (; iVar1 = 0, 0xf < local_c; local_c = local_c - 0x10) {
          iVar1 = FUN_00507030(piVar2,(int *)&DAT_00525200);
          if (iVar1 != 0) {
            iVar1 = FUN_00508000((int *)*param_4,param_2,param_3,&local_14);
            if (iVar1 != 0) {
              return iVar1;
            }
            param_4[1] = local_14;
            param_4[2] = local_10;
            iVar1 = 0;
            goto LAB_004b6ac1;
          }
          piVar2 = piVar2 + 4;
        }
      }
      if (local_8 != (uint *)0x0) {
LAB_004b6ac1:
        FUN_005050d2(local_8);
        FUN_0050472d(local_8);
      }
    }
  }
  return iVar1;
}


