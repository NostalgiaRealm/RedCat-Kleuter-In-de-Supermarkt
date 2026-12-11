
/* ==== FUN_004033c7 @ 004033c7 ==== 
 * signature: bool __stdcall FUN_004033c7(int param_1, short param_2)
 * body: 004033c7-00403423
 */

bool FUN_004033c7(int param_1,short param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  iVar3 = param_1 + param_2 * 0x14;
  piVar5 = (int *)0x0;
  if (*(char *)(iVar3 + 0x552d) == '\n') {
    piVar5 = *(int **)(iVar3 + 0x5522);
  }
  if ((piVar5 == (int *)0x0) ||
     ((*(char *)(*piVar5 + 9) != '\0' && (*(char *)(*piVar5 + 10) != '\0')))) {
    bVar2 = true;
  }
  else {
    cVar1 = FUN_00429080();
    if (cVar1 != '\0') {
      uVar4 = FUN_00429092();
      FUN_0040356a(piVar5,uVar4 - *(int *)(*piVar5 + 0x16));
    }
    bVar2 = FUN_00403c74(piVar5);
  }
  return bVar2;
}


