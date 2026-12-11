
/* ==== FUN_004032e8 @ 004032e8 ==== 
 * signature: undefined __stdcall FUN_004032e8(int param_1, undefined4 param_2)
 * body: 004032e8-00403341
 */

void FUN_004032e8(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  
  sVar3 = 6;
  do {
    iVar1 = sVar3 * 0x14 + param_1;
    if (*(char *)(iVar1 + 0x552d) == '\n') {
      piVar2 = *(int **)(iVar1 + 0x5522);
    }
    else {
      piVar2 = (int *)0x0;
    }
    if (((piVar2 != (int *)0x0) && (*(short *)(*piVar2 + 2) == (short)param_2)) &&
       (*(short *)(*piVar2 + 4) == param_2._2_2_)) {
      FUN_00439c55(param_1,sVar3,10);
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 0x7e);
  return;
}


