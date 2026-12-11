
/* ==== FUN_0048ad71 @ 0048ad71 ==== 
 * signature: undefined __stdcall FUN_0048ad71(void)
 * body: 0048ad71-0048adde
 */

void FUN_0048ad71(void)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  int local_4;
  
  piVar3 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  if (*piVar3 == 1) {
    local_8 = *piVar3;
    local_4 = piVar3[1];
    iVar2 = FUN_00490e68(&local_8);
    sVar1 = (short)iVar2;
    if (DAT_00535d8a != 0) {
      return;
    }
  }
  else {
    if (*piVar3 != 4) {
      FUN_004825fe(0x13);
      return;
    }
    sVar1 = FUN_0049a46b((short)piVar3[1]);
  }
  FUN_00483ed6(4,(int)sVar1);
  return;
}


