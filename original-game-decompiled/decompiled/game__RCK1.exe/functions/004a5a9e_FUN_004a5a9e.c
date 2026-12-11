
/* ==== FUN_004a5a9e @ 004a5a9e ==== 
 * signature: undefined __stdcall FUN_004a5a9e(int * param_1, undefined4 param_2, int param_3, uint param_4)
 * body: 004a5a9e-004a5b0c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a5a9e(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  
  DAT_0052f70b = 0;
  *(undefined1 *)(DAT_0052e5d8 + 0x9db) = 0;
  if (DAT_0052c27c == '\0') {
    param_4 = param_4 & 0xfffffffd;
  }
  if ((short)param_1[1] == 4) {
    _DAT_00532d9a = 0;
    piVar2 = &DAT_00532d9e;
    for (iVar1 = 0x46; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar2 = *param_1;
      param_1 = param_1 + 1;
      piVar2 = piVar2 + 1;
    }
    DAT_00532d98 = 1;
    DAT_00532eb6 = param_4;
    FUN_004a591f();
  }
  else {
    FUN_004a59f5((int *)0x0,param_1,param_4,param_3);
  }
  return;
}


