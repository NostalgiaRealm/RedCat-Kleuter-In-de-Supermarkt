
/* ==== FUN_0045ee06 @ 0045ee06 ==== 
 * signature: undefined __stdcall FUN_0045ee06(char param_1, undefined4 * param_2)
 * body: 0045ee06-0045ee64
 */

void FUN_0045ee06(char param_1,undefined4 *param_2)

{
  int iVar1;
  short sVar2;
  
  if (param_1 != '\0') {
    FUN_004fd6bb(param_2);
    FUN_00410827((undefined1 *)(param_2 + 5));
  }
  sVar2 = 0;
  if (0 < (int)param_2[2]) {
    do {
      iVar1 = (int)sVar2;
      sVar2 = sVar2 + 1;
      FUN_00410816((undefined1 *)(iVar1 * 6 + 0x18 + (int)param_2));
      FUN_00410827((undefined1 *)((int)param_2 + iVar1 * 6 + 0x1a));
    } while ((int)sVar2 < (int)param_2[2]);
  }
  if (param_1 == '\0') {
    FUN_004fd6bb(param_2);
  }
  return;
}


