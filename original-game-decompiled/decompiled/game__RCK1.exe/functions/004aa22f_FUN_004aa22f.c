
/* ==== FUN_004aa22f @ 004aa22f ==== 
 * signature: bool __stdcall FUN_004aa22f(ushort param_1)
 * body: 004aa22f-004aa25d
 */

bool FUN_004aa22f(ushort param_1)

{
  char cVar1;
  ushort uVar2;
  
  uVar2 = (param_1 >> 8) - 1;
  if (uVar2 < DAT_0052abc8) {
    cVar1 = '\x01' - ((*(byte *)(DAT_0052abc4 + 6 + (uint)uVar2 * 8) & 2) == 0);
  }
  else {
    cVar1 = '\0';
  }
  return (bool)cVar1;
}


