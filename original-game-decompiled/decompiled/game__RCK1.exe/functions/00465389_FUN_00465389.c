
/* ==== FUN_00465389 @ 00465389 ==== 
 * signature: int __stdcall FUN_00465389(int param_1, short param_2)
 * body: 00465389-004653d0
 */

int FUN_00465389(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = -0x80000000;
  if (param_1 != -0x80000000) {
    iVar1 = FUN_00465346(param_1,param_2);
    iVar2 = param_2 * 600;
    iVar1 = iVar1 + ((iVar1 % iVar2) / (param_2 * -0x3c) + (iVar1 / iVar2) * -9) * 2;
  }
  return iVar1;
}


