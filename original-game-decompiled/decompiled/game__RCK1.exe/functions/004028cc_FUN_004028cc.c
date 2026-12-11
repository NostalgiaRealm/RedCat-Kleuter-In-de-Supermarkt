
/* ==== FUN_004028cc @ 004028cc ==== 
 * signature: undefined __stdcall FUN_004028cc(short param_1, int param_2, uint param_3)
 * body: 004028cc-00402922
 */

void FUN_004028cc(short param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  iVar1 = param_1 * 0x14 + DAT_0052f752;
  if (*(char *)(iVar1 + 0x552d) == '\n') {
    piVar2 = *(int **)(iVar1 + 0x5522);
  }
  if (piVar2 != (int *)0x0) {
    if (*(short *)*piVar2 == 0) {
      FUN_0044460e(piVar2,param_2,param_3);
    }
    else if (*(short *)*piVar2 == 1) {
      FUN_00442799(piVar2,param_2,param_3);
    }
  }
  return;
}


