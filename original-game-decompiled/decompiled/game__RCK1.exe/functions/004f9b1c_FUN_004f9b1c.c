
/* ==== FUN_004f9b1c @ 004f9b1c ==== 
 * signature: undefined1 __stdcall FUN_004f9b1c(int param_1, short param_2)
 * body: 004f9b1c-004f9b56
 */

undefined1 FUN_004f9b1c(int param_1,short param_2)

{
  short *psVar1;
  uint uVar2;
  undefined1 local_1;
  
  psVar1 = (short *)(param_1 + 0x5f14);
  if (*psVar1 == param_2) {
    local_1 = 1;
  }
  else {
    *psVar1 = param_2;
    uVar2 = FUN_004f9bf7(param_1);
    if ((char)uVar2 == '\0') {
      local_1 = 0;
      *psVar1 = 0;
    }
  }
  return local_1;
}


