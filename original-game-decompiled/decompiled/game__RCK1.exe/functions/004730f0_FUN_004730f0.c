
/* ==== FUN_004730f0 @ 004730f0 ==== 
 * signature: undefined __stdcall FUN_004730f0(byte * param_1, byte * param_2)
 * body: 004730f0-0047313b
 */

void FUN_004730f0(byte *param_1,byte *param_2)

{
  size_t sVar1;
  size_t sVar2;
  
  if (*param_2 == 0xff) {
    sVar1 = _strlen((char *)(param_2 + 1));
  }
  else {
    sVar1 = (size_t)*param_2;
  }
  if (*param_1 == 0xff) {
    sVar2 = _strlen((char *)(param_1 + 1));
  }
  else {
    sVar2 = (size_t)*param_1;
  }
  FUN_0046be08(param_1 + 1,sVar2,param_2 + 1,sVar1);
  return;
}


