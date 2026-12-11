
/* ==== FUN_10002dc7 @ 10002dc7 ==== 
 * signature: uint __cdecl FUN_10002dc7(int param_1, int * param_2)
 * body: 10002dc7-10002df4
 */

uint __cdecl FUN_10002dc7(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = param_2;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 < param_2 + DAT_10007214 * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}


