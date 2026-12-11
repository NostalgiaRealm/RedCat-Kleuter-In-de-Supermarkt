
/* ==== FUN_004a942e @ 004a942e ==== 
 * signature: undefined4 __stdcall FUN_004a942e(DWORD param_1, int * param_2)
 * body: 004a942e-004a94a1
 */

undefined4 FUN_004a942e(DWORD param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (iVar2 == 0) {
    uVar1 = 1;
    *param_2 = 1;
    FUN_004a9612(param_1);
  }
  else if (iVar2 == 1) {
    *param_2 = 2;
    GlobalCompact(param_1);
    uVar1 = 1;
  }
  else {
    if (((iVar2 == 2) && (*param_2 = 3, DAT_00535e2c != (code *)0x0)) &&
       (iVar2 = (*DAT_00535e2c)(param_1), (int)param_1 <= iVar2)) {
      FUN_004a9612(param_1);
      return 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


