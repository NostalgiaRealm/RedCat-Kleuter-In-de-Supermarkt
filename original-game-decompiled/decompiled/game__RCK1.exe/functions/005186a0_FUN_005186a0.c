
/* ==== FUN_005186a0 @ 005186a0 ==== 
 * signature: uint __cdecl FUN_005186a0(int param_1)
 * body: 005186a0-005186ce
 */

uint __cdecl FUN_005186a0(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0052d650;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 < &DAT_0052d650 + DAT_0052d6d0 * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}


