
/* ==== FUN_004e4851 @ 004e4851 ==== 
 * signature: undefined __stdcall FUN_004e4851(int param_1, int param_2, int * param_3)
 * body: 004e4851-004e490a
 */

void FUN_004e4851(int param_1,int param_2,int *param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  
  if ((*param_3 == 7) || (*param_3 == 0)) {
    if (param_2 == 1) {
      pcVar1 = (char *)(param_1 + 0x5f2b);
      piVar2 = (int *)(param_1 + 0x1008);
      if (*pcVar1 == '\0') {
        piVar2 = (int *)(param_1 + 0x78);
      }
      *piVar2 = param_3[1];
      iVar3 = param_1 + 0x1008;
      if (*pcVar1 == '\0') {
        iVar3 = param_1 + 0x78;
      }
      *(char *)(iVar3 + 8) = (char)param_3[2];
      if (*pcVar1 == '\0') {
        iVar3 = param_1 + 0x78;
      }
      else {
        iVar3 = param_1 + 0x1008;
      }
    }
    else {
      if (param_2 != 2) {
        return;
      }
      pcVar1 = (char *)(param_1 + 0x5f2b);
      piVar2 = (int *)(param_1 + 0xff0);
      if (*pcVar1 == '\0') {
        piVar2 = (int *)(param_1 + 0x60);
      }
      *piVar2 = param_3[1];
      iVar3 = param_1 + 0xff0;
      if (*pcVar1 == '\0') {
        iVar3 = param_1 + 0x60;
      }
      *(char *)(iVar3 + 8) = (char)param_3[2];
      if (*pcVar1 == '\0') {
        iVar3 = param_1 + 0x60;
      }
      else {
        iVar3 = param_1 + 0xff0;
      }
    }
    *(int *)(iVar3 + 4) = param_3[3];
  }
  return;
}


