
/* ==== FUN_004e60ab @ 004e60ab ==== 
 * signature: short __stdcall FUN_004e60ab(int param_1)
 * body: 004e60ab-004e6111
 */

short FUN_004e60ab(int param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_004e603b(param_1);
  if (iVar2 == 1) {
    sVar1 = 1;
  }
  else if (iVar2 == 2) {
    sVar1 = 5;
  }
  else if (iVar2 == 3) {
    sVar1 = 2;
  }
  else if (iVar2 == 4) {
    iVar2 = FUN_004e6015(param_1);
    sVar1 = (iVar2 == 1) + 3;
  }
  else if (iVar2 == 5) {
    sVar1 = 0;
  }
  else if (iVar2 == 6) {
    iVar2 = FUN_004e6015(param_1);
    sVar1 = (short)iVar2 + 5;
  }
  else {
    sVar1 = 0;
  }
  return sVar1;
}


