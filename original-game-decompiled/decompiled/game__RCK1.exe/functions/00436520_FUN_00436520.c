
/* ==== FUN_00436520 @ 00436520 ==== 
 * signature: undefined __stdcall FUN_00436520(undefined4 * param_1, undefined4 * param_2)
 * body: 00436520-00436567
 */

void FUN_00436520(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *param_1;
  local_8 = param_1[1];
  if (DAT_005289d8 == (int *)0x0) {
    DAT_005289d8 = (int *)FUN_004d8a9f();
  }
  piVar1 = DAT_005289d8;
  *param_2 = DAT_005289d8;
  FUN_004dd989(piVar1);
  FUN_004dd4cf((undefined2 *)&local_c);
  return;
}


