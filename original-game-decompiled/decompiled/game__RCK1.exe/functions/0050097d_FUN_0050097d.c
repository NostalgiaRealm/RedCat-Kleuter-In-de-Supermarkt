
/* ==== FUN_0050097d @ 0050097d ==== 
 * signature: bool __stdcall FUN_0050097d(int param_1)
 * body: 0050097d-0050099c
 */

bool FUN_0050097d(int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (DAT_0052c3e8 == 0) {
    bVar1 = *(char *)(param_1 + 0x71) == '\x01';
  }
  return bVar1;
}


