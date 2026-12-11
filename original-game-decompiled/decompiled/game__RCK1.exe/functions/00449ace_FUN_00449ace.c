
/* ==== FUN_00449ace @ 00449ace ==== 
 * signature: undefined4 __stdcall FUN_00449ace(undefined4 * param_1)
 * body: 00449ace-00449af9
 */

undefined4 FUN_00449ace(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1[1] != 0) {
    piVar1 = (int *)FUN_00447645((undefined4 *)*param_1);
    FUN_004951fa(piVar1,'\0');
    FUN_00447656();
    param_1[1] = 0;
  }
  return 0;
}


