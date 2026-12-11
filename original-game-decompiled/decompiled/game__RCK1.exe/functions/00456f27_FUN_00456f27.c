
/* ==== FUN_00456f27 @ 00456f27 ==== 
 * signature: undefined __stdcall FUN_00456f27(short param_1, byte * param_2)
 * body: 00456f27-00456faf
 */

void FUN_00456f27(short param_1,byte *param_2)

{
  size_t sVar1;
  byte local_214 [264];
  byte local_10c [264];
  
  FUN_00482d7d(DAT_00535d16,param_1,local_10c);
  if (*param_2 == 0xff) {
    sVar1 = _strlen((char *)(param_2 + 1));
  }
  else {
    sVar1 = (size_t)*param_2;
  }
  if (sVar1 == 0) {
    FUN_004b9cee(local_10c,param_2);
  }
  else {
    FUN_00505281(local_214,0x108,8);
    FUN_004b9d2b(local_214,param_2,0x104);
    FUN_004b9d2b(local_10c,param_2,0x104);
  }
  return;
}


