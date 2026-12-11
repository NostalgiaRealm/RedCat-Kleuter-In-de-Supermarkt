
/* ==== FUN_0048fe74 @ 0048fe74 ==== 
 * signature: undefined __stdcall FUN_0048fe74(int * param_1, int * param_2, int * param_3)
 * body: 0048fe74-0048fef2
 */

void FUN_0048fe74(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  longlong lVar2;
  byte local_10c [264];
  
  *param_3 = 0;
  iVar1 = *param_2;
  if (iVar1 == 1) {
    FUN_004830b6((undefined4 *)param_2[1],local_10c);
    iVar1 = FUN_0049b5ee(param_1,local_10c);
  }
  else {
    if (iVar1 == 4) {
      iVar1 = param_2[1];
    }
    else {
      if (iVar1 != 9) goto LAB_0048feda;
      lVar2 = __ftol();
      iVar1 = (int)lVar2;
    }
    iVar1 = FUN_0049b65a(param_1,iVar1);
  }
  *param_3 = iVar1;
LAB_0048feda:
  if (*param_3 == 0) {
    FUN_004825bf(0x28);
  }
  return;
}


