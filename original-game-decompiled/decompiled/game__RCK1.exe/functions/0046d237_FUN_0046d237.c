
/* ==== FUN_0046d237 @ 0046d237 ==== 
 * signature: undefined4 __stdcall FUN_0046d237(int * param_1)
 * body: 0046d237-0046d266
 */

int FUN_0046d237(int *param_1)

{
  uint3 uVar2;
  int iVar1;
  
  uVar2 = (uint3)((uint)param_1 >> 8);
  if (((*param_1 == 8) && ((param_1[1] == 0x30 || (param_1[1] == 0x31)))) ||
     ((*param_1 == 8 && (param_1[1] == 0x32)))) {
    iVar1 = CONCAT31(uVar2,1);
  }
  else {
    iVar1 = (uint)uVar2 << 8;
  }
  return iVar1;
}


