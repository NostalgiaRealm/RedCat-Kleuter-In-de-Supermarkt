
/* ==== FUN_00403342 @ 00403342 ==== 
 * signature: undefined __stdcall FUN_00403342(int param_1)
 * body: 00403342-00403380
 */

void FUN_00403342(int param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 6;
  do {
    iVar1 = sVar2 * 0x14 + param_1;
    if (*(char *)(iVar1 + 0x552d) == '\n') {
      iVar1 = *(int *)(iVar1 + 0x5522);
    }
    else {
      iVar1 = 0;
    }
    if (iVar1 != 0) {
      FUN_00439c55(param_1,sVar2,10);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0x7e);
  return;
}


