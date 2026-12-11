
/* ==== FUN_00409e4e @ 00409e4e ==== 
 * signature: undefined __stdcall FUN_00409e4e(int param_1)
 * body: 00409e4e-00409e6d
 */

void FUN_00409e4e(int param_1)

{
  short *psVar1;
  short sVar2;
  
  psVar1 = (short *)(param_1 + 0x5c);
  sVar2 = *psVar1;
  *psVar1 = sVar2 + 1;
  if ((short)(sVar2 + 1) == 2) {
    *psVar1 = 0;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  }
  return;
}


