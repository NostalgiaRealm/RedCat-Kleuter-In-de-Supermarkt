
/* ==== FUN_0048e9d4 @ 0048e9d4 ==== 
 * signature: undefined __stdcall FUN_0048e9d4(undefined4 * param_1, undefined4 * param_2)
 * body: 0048e9d4-0048ea1c
 */

void FUN_0048e9d4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  
  uVar1 = FUN_00493c41(param_1);
  if ((char)uVar1 == '\0') {
    sVar3 = 0x25;
  }
  else {
    iVar2 = FUN_00493e53(param_1);
    if (iVar2 != 0) {
      *param_2 = 1;
      param_2[1] = iVar2;
      return;
    }
    sVar3 = 3;
  }
  FUN_004825fe(sVar3);
  param_2[1] = 0;
  *param_2 = 2;
  return;
}


