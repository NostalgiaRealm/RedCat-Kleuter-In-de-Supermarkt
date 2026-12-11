
/* ==== FUN_004e6057 @ 004e6057 ==== 
 * signature: undefined __stdcall FUN_004e6057(short param_1)
 * body: 004e6057-004e60aa
 */

void FUN_004e6057(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_1;
  if (iVar1 == 0) {
    iVar1 = 1;
    iVar2 = 5;
  }
  else if (iVar1 == 1) {
    iVar1 = 1;
    iVar2 = 1;
  }
  else if (iVar1 == 2) {
    iVar1 = 1;
    iVar2 = 3;
  }
  else if (iVar1 == 3) {
    iVar1 = 2;
    iVar2 = 4;
  }
  else if (iVar1 == 4) {
    iVar1 = 1;
    iVar2 = 4;
  }
  else if (iVar1 == 5) {
    iVar1 = 1;
    iVar2 = 2;
  }
  else {
    iVar1 = iVar1 + -5;
    iVar2 = 6;
  }
  FUN_004e5ffd(iVar2,iVar1);
  return;
}


