
/* ==== FUN_004032a3 @ 004032a3 ==== 
 * signature: undefined __stdcall FUN_004032a3(int param_1)
 * body: 004032a3-004032e7
 */

void FUN_004032a3(int param_1)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  
  sVar3 = 6;
  do {
    iVar1 = sVar3 * 0x14 + param_1;
    piVar2 = (int *)0x0;
    if (*(char *)(iVar1 + 0x552d) == '\n') {
      piVar2 = *(int **)(iVar1 + 0x5522);
    }
    if (piVar2 != (int *)0x0) {
      FUN_00403cc6(piVar2);
      FUN_00403ea8(piVar2);
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 0x7e);
  return;
}


