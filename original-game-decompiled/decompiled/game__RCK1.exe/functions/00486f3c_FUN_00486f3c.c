
/* ==== FUN_00486f3c @ 00486f3c ==== 
 * signature: undefined __stdcall FUN_00486f3c(undefined4 param_1)
 * body: 00486f3c-00486f76
 */

void FUN_00486f3c(undefined4 param_1)

{
  int local_c;
  undefined4 local_8;
  
  if (DAT_00535dfa == (uint *)0x0) {
    DAT_00535dfa = (uint *)FUN_0047940a();
  }
  local_8 = param_1;
  local_c = 6;
  FUN_004794d2(DAT_00535dfa,&local_c);
  return;
}


