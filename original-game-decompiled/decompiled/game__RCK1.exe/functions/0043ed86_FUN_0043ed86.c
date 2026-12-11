
/* ==== FUN_0043ed86 @ 0043ed86 ==== 
 * signature: bool __stdcall FUN_0043ed86(ushort param_1)
 * body: 0043ed86-0043edc3
 */

bool FUN_0043ed86(ushort param_1)

{
  char cVar1;
  
  cVar1 = '\x01';
  if (param_1 < *(ushort *)(DAT_00533aa0 + 4)) {
    cVar1 = FUN_0043d0b7((uint)param_1 * 0x124 + 6 + DAT_00533aa0);
    FUN_0043d47a();
  }
  return cVar1 == '\0';
}


