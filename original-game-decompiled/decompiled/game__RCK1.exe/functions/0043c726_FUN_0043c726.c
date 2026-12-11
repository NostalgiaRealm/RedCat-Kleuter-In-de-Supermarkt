
/* ==== FUN_0043c726 @ 0043c726 ==== 
 * signature: undefined __stdcall FUN_0043c726(undefined4 * param_1)
 * body: 0043c726-0043c75f
 */

void FUN_0043c726(undefined4 *param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0043bbf5((int)param_1);
  if (((char)uVar2 == '\0') || (*(char *)((int)param_1 + 0x5f2b) != '\0')) {
    FUN_0043b9a4(param_1);
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x5f1a);
    FUN_0043b182((int)param_1);
    FUN_0043c696(param_1,sVar1);
  }
  return;
}


