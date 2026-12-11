
/* ==== FUN_0042971a @ 0042971a ==== 
 * signature: undefined4 __stdcall FUN_0042971a(short param_1)
 * body: 0042971a-00429741
 */

undefined4 FUN_0042971a(short param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = param_1 + -1;
  if ((sVar1 < 0) || (DAT_005287d8 <= sVar1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = **(undefined4 **)(*DAT_005287dc + sVar1 * 4);
  }
  return uVar2;
}


