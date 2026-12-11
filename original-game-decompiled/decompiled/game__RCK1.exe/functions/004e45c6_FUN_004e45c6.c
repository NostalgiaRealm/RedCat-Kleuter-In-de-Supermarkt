
/* ==== FUN_004e45c6 @ 004e45c6 ==== 
 * signature: undefined __stdcall FUN_004e45c6(int param_1, undefined4 param_2, int * param_3)
 * body: 004e45c6-004e4622
 */

void FUN_004e45c6(int param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  
  if ((*param_3 == 5) || (*param_3 == 0)) {
    pcVar1 = (char *)(param_1 + 0x5f2b);
    iVar3 = param_1 + 0xfd8;
    if (*pcVar1 == '\0') {
      iVar3 = param_1 + 0x48;
    }
    *(char *)(iVar3 + 8) = (char)param_3[2];
    piVar2 = (int *)(param_1 + 0xfd8);
    if (*pcVar1 == '\0') {
      piVar2 = (int *)(param_1 + 0x48);
    }
    *piVar2 = param_3[1];
    if (*pcVar1 == '\0') {
      iVar3 = param_1 + 0x48;
    }
    else {
      iVar3 = param_1 + 0xfd8;
    }
    *(int *)(iVar3 + 4) = param_3[3];
  }
  return;
}


