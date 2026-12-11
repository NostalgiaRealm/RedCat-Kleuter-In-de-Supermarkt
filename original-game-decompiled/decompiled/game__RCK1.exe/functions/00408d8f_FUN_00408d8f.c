
/* ==== FUN_00408d8f @ 00408d8f ==== 
 * signature: undefined __stdcall FUN_00408d8f(int param_1)
 * body: 00408d8f-00408da8
 */

void FUN_00408d8f(int param_1)

{
  if ((*(byte *)(*(int *)(param_1 + 0x20) + 10) & 0x80) != 0) {
    FUN_00408af8(param_1,0xd,'\x01');
  }
  return;
}


