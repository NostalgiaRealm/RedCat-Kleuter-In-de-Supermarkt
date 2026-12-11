
/* ==== FUN_0046174e @ 0046174e ==== 
 * signature: undefined4 __stdcall FUN_0046174e(int param_1)
 * body: 0046174e-00461788
 */

uint FUN_0046174e(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_00427765(param_1);
  uVar2 = FUN_004e0d7e(iVar1);
  if ((char)uVar2 == '\0') {
    DAT_0052f748 = 0xffc3;
  }
  else {
    uVar3 = FUN_00427fc0(param_1);
    uVar2 = CONCAT31((int3)(uVar3 >> 8),1);
    if ((char)uVar3 == '\0') {
      return uVar2;
    }
    DAT_0052f748 = 0x1f;
  }
  return uVar2 & 0xffffff00;
}


