
/* ==== FUN_004aca7a @ 004aca7a ==== 
 * signature: undefined4 __stdcall FUN_004aca7a(int param_1, int * param_2, int * param_3, int * param_4)
 * body: 004aca7a-004acb08
 */

undefined4 FUN_004aca7a(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_28 [6];
  int local_10;
  int local_c;
  int local_8;
  
  uVar2 = 0;
  iVar1 = __stat(*(uchar **)(*(int *)(param_1 + 4) + 0x124),local_28);
  if (iVar1 == 0) {
    if (param_2 != (int *)0x0) {
      *param_2 = local_8;
      iVar1 = 0;
      if (local_8 < 0) {
        iVar1 = -1;
      }
      param_2[1] = iVar1;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = local_c;
      iVar1 = 0;
      if (local_c < 0) {
        iVar1 = -1;
      }
      param_3[1] = iVar1;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = local_10;
      iVar1 = 0;
      if (local_10 < 0) {
        iVar1 = -1;
      }
      param_4[1] = iVar1;
    }
  }
  else {
    uVar2 = FUN_004ac899();
  }
  return uVar2;
}


