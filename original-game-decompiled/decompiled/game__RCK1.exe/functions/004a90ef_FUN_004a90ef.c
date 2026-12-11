
/* ==== FUN_004a90ef @ 004a90ef ==== 
 * signature: bool __stdcall FUN_004a90ef(int param_1)
 * body: 004a90ef-004a910d
 */

bool FUN_004a90ef(int param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01' - ((*(ushort *)(param_1 + 8) & 0x2000) == 0);
  }
  return (bool)cVar1;
}


