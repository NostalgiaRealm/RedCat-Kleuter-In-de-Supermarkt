
/* ==== FUN_00449afa @ 00449afa ==== 
 * signature: undefined4 __stdcall FUN_00449afa(undefined4 * param_1, short param_2)
 * body: 00449afa-00449b3b
 */

undefined4 FUN_00449afa(undefined4 *param_1,short param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1[1];
  piVar2 = (int *)FUN_00447645((undefined4 *)*param_1);
  if (iVar1 != 0) {
    FUN_004951fa(piVar2,'\0');
  }
  FUN_0043bedc(piVar2,param_2);
  if (iVar1 != 0) {
    FUN_00494dc9(piVar2);
  }
  FUN_00447656();
  return 0;
}


