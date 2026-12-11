
/* ==== FUN_004f9b57 @ 004f9b57 ==== 
 * signature: undefined __stdcall FUN_004f9b57(int param_1, short param_2)
 * body: 004f9b57-004f9ba6
 */

void FUN_004f9b57(int param_1,short param_2)

{
  undefined4 uVar1;
  
  if (param_2 == -1) {
    param_2 = 0;
  }
  else {
    *(short *)(param_1 + 0x5f16) = param_2;
  }
  if (*(short *)(param_1 + 0x5f14) != param_2) {
    FUN_004f9c30(param_1);
  }
  if ((param_2 != 0) && (uVar1 = FUN_0040830f(DAT_00532b4e), (char)uVar1 == '\0')) {
    return;
  }
  FUN_004f9b1c(param_1,param_2);
  return;
}


