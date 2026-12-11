
/* ==== FUN_004bb484 @ 004bb484 ==== 
 * signature: undefined4 __stdcall FUN_004bb484(int param_1, int param_2)
 * body: 004bb484-004bb4fb
 */

undefined4 FUN_004bb484(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_1 + param_2;
  cVar1 = *(char *)(iVar2 + 1);
  if (cVar1 == ':') {
    uVar3 = 1;
  }
  else if (cVar1 == '|') {
    uVar3 = 1;
  }
  else {
    if (cVar1 == '%') {
      if (*(char *)(iVar2 + 2) == '3') {
        if (*(char *)(iVar2 + 3) == 'a') {
          return 1;
        }
        if (*(char *)(iVar2 + 3) == 'A') {
          return 1;
        }
      }
      if (*(char *)(iVar2 + 2) == '7') {
        if (*(char *)(iVar2 + 3) == 'c') {
          return 1;
        }
        if (*(char *)(iVar2 + 3) == 'C') {
          return 1;
        }
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


