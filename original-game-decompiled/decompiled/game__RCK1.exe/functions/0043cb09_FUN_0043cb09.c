
/* ==== FUN_0043cb09 @ 0043cb09 ==== 
 * signature: int __stdcall FUN_0043cb09(short param_1)
 * body: 0043cb09-0043cb2e
 */

int FUN_0043cb09(short param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int **)(DAT_0052e5d8 + 0x40) == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    piVar1 = (int *)**(int **)(DAT_0052e5d8 + 0x40);
    if (*piVar1 < (int)param_1) {
      iVar2 = 0;
    }
    else {
      iVar2 = piVar1[param_1 + 1];
    }
  }
  return iVar2;
}


