
/* ==== FUN_00449aa2 @ 00449aa2 ==== 
 * signature: undefined4 __stdcall FUN_00449aa2(undefined4 * param_1)
 * body: 00449aa2-00449acd
 */

undefined4 FUN_00449aa2(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1[1] == 0) {
    piVar1 = (int *)FUN_00447645((undefined4 *)*param_1);
    FUN_00494dc9(piVar1);
    FUN_00447656();
    param_1[1] = 1;
  }
  return 0;
}


