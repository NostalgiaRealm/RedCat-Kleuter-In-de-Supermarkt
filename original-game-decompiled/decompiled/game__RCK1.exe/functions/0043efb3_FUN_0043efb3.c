
/* ==== FUN_0043efb3 @ 0043efb3 ==== 
 * signature: bool __stdcall FUN_0043efb3(ushort param_1)
 * body: 0043efb3-0043efd9
 */

bool FUN_0043efb3(ushort param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  if (param_1 < *(ushort *)(DAT_00533aa0 + 4)) {
    cVar1 = '\x01' - (*(int *)((uint)param_1 * 0x124 + 0xe + DAT_00533aa0) == 0);
  }
  return (bool)cVar1;
}


