
/* ==== FUN_004298d4 @ 004298d4 ==== 
 * signature: undefined __stdcall FUN_004298d4(short param_1)
 * body: 004298d4-00429910
 */

void FUN_004298d4(short param_1)

{
  undefined4 *puVar1;
  short sVar2;
  
  sVar2 = param_1 + -1;
  if ((-1 < sVar2) && (sVar2 < DAT_005287d8)) {
    FUN_004298a6(param_1);
    puVar1 = (undefined4 *)(*DAT_005287dc + sVar2 * 4);
    FUN_004a8dbe((uint *)*puVar1);
    *puVar1 = 0;
  }
  return;
}


