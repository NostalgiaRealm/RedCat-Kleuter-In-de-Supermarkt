
/* ==== FUN_0050f670 @ 0050f670 ==== 
 * signature: char * __fastcall FUN_0050f670(int param_1)
 * body: 0050f670-0050f685
 */

char * __fastcall FUN_0050f670(int param_1)

{
  if (param_1 == 2) {
    return "Out of memory.  Please free some memory, then choose retry.";
  }
  return &DAT_0052c854 + param_1 * 0x19;
}


