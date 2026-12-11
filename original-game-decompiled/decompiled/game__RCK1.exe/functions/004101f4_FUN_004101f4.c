
/* ==== FUN_004101f4 @ 004101f4 ==== 
 * signature: uint __stdcall FUN_004101f4(int param_1)
 * body: 004101f4-00410213
 */

uint FUN_004101f4(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = (*(int *)(param_1 + 0x10) == 0) - 1 & 0xfffffffe;
  }
  return uVar1;
}


