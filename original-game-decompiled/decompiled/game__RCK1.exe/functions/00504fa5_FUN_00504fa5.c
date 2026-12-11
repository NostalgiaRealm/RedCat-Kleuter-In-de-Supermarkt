
/* ==== FUN_00504fa5 @ 00504fa5 ==== 
 * signature: undefined __stdcall FUN_00504fa5(uint param_1, uint param_2)
 * body: 00504fa5-00504fe1
 */

void FUN_00504fa5(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = -(uint)((param_2 & 4) == 0) & 2;
  if ((param_2 & 2) != 0) {
    uVar1 = (uint)(byte)((byte)uVar1 | 1);
  }
  if (param_1 == 0) {
    uVar1 = uVar1 | 4;
  }
  DAT_0052c568 = 0;
  FUN_0050edc0(DAT_005374a8,uVar1,param_1);
  return;
}


