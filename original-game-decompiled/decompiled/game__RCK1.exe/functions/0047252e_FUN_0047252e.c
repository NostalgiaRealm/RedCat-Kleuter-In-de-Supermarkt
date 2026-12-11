
/* ==== FUN_0047252e @ 0047252e ==== 
 * signature: undefined __stdcall FUN_0047252e(void)
 * body: 0047252e-00472571
 */

void FUN_0047252e(void)

{
  short sVar1;
  int local_c;
  int local_8;
  
  FUN_00471d27((byte *)&local_c);
  if ((local_c == 8) && (0x2a < local_8)) {
    FUN_00471e21((ushort)local_8);
    sVar1 = 1;
  }
  else {
    FUN_00471d7f(&local_c);
    sVar1 = 0;
  }
  FUN_0046fdc3(0x13c,sVar1);
  return;
}


