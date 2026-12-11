
/* ==== FUN_0040287b @ 0040287b ==== 
 * signature: int __stdcall FUN_0040287b(short param_1, int param_2)
 * body: 0040287b-004028cb
 */

int FUN_0040287b(short param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1 * 0x14 + DAT_0052f752;
  piVar2 = (int *)0x0;
  if (*(char *)(iVar1 + 0x552d) == '\n') {
    piVar2 = *(int **)(iVar1 + 0x5522);
  }
  if (piVar2 != (int *)0x0) {
    if (*(short *)*piVar2 == 0) {
      iVar1 = FUN_0044451d(piVar2,param_2);
      return iVar1;
    }
    if (*(short *)*piVar2 == 1) {
      iVar1 = FUN_00442627(piVar2,param_2);
      return iVar1;
    }
  }
  return 0;
}


