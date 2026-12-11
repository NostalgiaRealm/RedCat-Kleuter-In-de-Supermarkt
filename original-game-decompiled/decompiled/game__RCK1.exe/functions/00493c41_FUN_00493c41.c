
/* ==== FUN_00493c41 @ 00493c41 ==== 
 * signature: undefined4 __stdcall FUN_00493c41(undefined4 * param_1)
 * body: 00493c41-00493c6e
 */

uint FUN_00493c41(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined3 extraout_var;
  uint uVar3;
  
  iVar2 = FUN_00417896(*param_1);
  uVar3 = 0;
  if (iVar2 != 0) {
    iVar2 = FUN_00417827(*param_1);
    cVar1 = FUN_004befa8((short)*(char *)(iVar2 + 0xe));
    uVar3 = CONCAT31(extraout_var,1);
    if (cVar1 != '\0') {
      return uVar3;
    }
  }
  return uVar3 & 0xffffff00;
}


