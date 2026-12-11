
/* ==== FUN_00450b83 @ 00450b83 ==== 
 * signature: int __stdcall FUN_00450b83(undefined4 param_1, int * param_2, int param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: 00450b83-00450c27
 */

int FUN_00450b83(undefined4 param_1,int *param_2,int param_3,undefined4 *param_4,int *param_5,
                int *param_6)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int local_c;
  undefined2 local_6;
  
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  if (param_6 != (int *)0x0) {
    *param_6 = -1;
  }
  iVar2 = FUN_004475b8(param_2,&local_c,&local_6);
  if (iVar2 == 0) {
    if (param_3 == -1) {
      if (param_6 == (int *)0x0) {
        iVar2 = -0x7ffbffff;
      }
      else {
        iVar3 = FUN_0042763a(local_c,0);
        *param_6 = iVar3;
      }
    }
    else {
      sVar1 = FUN_004275d1(local_c,param_3,param_4,param_5);
      if (sVar1 == 0) {
        if (param_6 != (int *)0x0) {
          iVar3 = FUN_00427689(local_c,0,param_3);
          *param_6 = iVar3;
          if (iVar3 == 0) {
            *param_6 = -1;
          }
        }
      }
      else {
        iVar2 = -0x7ffbf3e4;
      }
    }
  }
  return iVar2;
}


