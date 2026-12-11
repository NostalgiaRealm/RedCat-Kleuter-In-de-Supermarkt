
/* ==== FUN_0045ba6f @ 0045ba6f ==== 
 * signature: short __stdcall FUN_0045ba6f(char param_1)
 * body: 0045ba6f-0045bac0
 */

short FUN_0045ba6f(char param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  iVar2 = FUN_004df731();
  sVar3 = (short)iVar2;
  iVar2 = FUN_004df731();
  sVar1 = (short)iVar2;
  if (sVar3 < 0) {
    sVar3 = -sVar3;
  }
  if (sVar1 < 0) {
    sVar1 = -sVar1;
  }
  if (param_1 == '\0') {
    sVar1 = sVar1 % 0x13 + 1;
  }
  else {
    sVar1 = 0;
  }
  return (sVar3 % 0x58f) * 0x17 + sVar1;
}


