
/* ==== FUN_00442585 @ 00442585 ==== 
 * signature: bool __stdcall FUN_00442585(int param_1)
 * body: 00442585-004425a8
 */

bool FUN_00442585(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x2a);
  if (sVar1 != 0) {
    FUN_0040eeab(sVar1);
    *(undefined2 *)(param_1 + 0x2a) = 0;
  }
  return sVar1 != 0;
}


