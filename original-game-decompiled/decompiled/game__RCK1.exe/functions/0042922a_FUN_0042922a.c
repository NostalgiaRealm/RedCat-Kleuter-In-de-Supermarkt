
/* ==== FUN_0042922a @ 0042922a ==== 
 * signature: undefined __stdcall FUN_0042922a(char * param_1, int * param_2)
 * body: 0042922a-00429274
 */

void FUN_0042922a(char *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  
  if (*param_1 == '\0') {
    if (-1 < *(short *)(param_1 + 0x1a)) {
      return;
    }
    piVar3 = *(int **)(param_1 + 0x16);
  }
  else {
    piVar3 = *(int **)(param_1 + 0xe);
  }
  sVar1 = *(short *)(*piVar3 + 0x20);
  if (((sVar1 < 9) && (1 < sVar1)) && (*(short *)(*param_2 + 0x20) == sVar1)) {
    iVar2 = *(int *)**(undefined4 **)(*param_2 + 0x2a);
    piVar3 = (int *)**(undefined4 **)(*piVar3 + 0x2a);
    if (*piVar3 != iVar2) {
      *piVar3 = iVar2;
    }
  }
  return;
}


