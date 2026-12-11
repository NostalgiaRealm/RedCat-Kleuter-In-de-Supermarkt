
/* ==== FUN_00403131 @ 00403131 ==== 
 * signature: undefined __stdcall FUN_00403131(int param_1)
 * body: 00403131-00403189
 */

void FUN_00403131(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  ushort uVar4;
  
  uVar4 = 6;
  do {
    iVar1 = (short)uVar4 * 0x14 + param_1;
    piVar3 = (int *)0x0;
    if (*(char *)(iVar1 + 0x552d) == '\n') {
      piVar3 = *(int **)(iVar1 + 0x5522);
    }
    if (piVar3 != (int *)0x0) {
      uVar2 = FUN_00403042(param_1,uVar4);
      if ((char)uVar2 == '\0') {
        FUN_00403cc6(piVar3);
        *(undefined1 *)(*piVar3 + 8) = 1;
      }
      else {
        FUN_00403adc(param_1,uVar4);
      }
    }
    uVar4 = uVar4 + 1;
  } while ((short)uVar4 < 0x7e);
  return;
}


