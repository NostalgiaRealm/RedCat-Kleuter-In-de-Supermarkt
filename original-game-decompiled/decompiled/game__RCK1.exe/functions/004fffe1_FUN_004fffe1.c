
/* ==== FUN_004fffe1 @ 004fffe1 ==== 
 * signature: undefined __stdcall FUN_004fffe1(int param_1)
 * body: 004fffe1-00500011
 */

void FUN_004fffe1(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x6e) != '\0') {
    iVar1 = FUN_004feee0();
    if (iVar1 != param_1) {
      FUN_004fef4f(param_1);
      FUN_004fe1e6(iVar1,param_1,1);
    }
    DAT_00537458 = param_1;
  }
  return;
}


