
/* ==== FUN_004e467a @ 004e467a ==== 
 * signature: undefined __stdcall FUN_004e467a(int param_1, undefined4 param_2, int * param_3)
 * body: 004e467a-004e4795
 */

void FUN_004e467a(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  
  if ((*param_3 == 6) || (*param_3 == 0)) {
    pcVar2 = (char *)(param_1 + 0x5f2b);
    iVar3 = param_1 + 0xfa8;
    if (*pcVar2 == '\0') {
      iVar3 = param_1 + 0x18;
    }
    *(char *)(iVar3 + 8) = (char)param_3[2];
    iVar3 = param_1 + 0xfa8;
    if (*pcVar2 == '\0') {
      iVar3 = param_1 + 0x18;
    }
    *(int *)(iVar3 + 4) = param_3[3];
    piVar4 = (int *)(param_1 + 0xfa8);
    if (*pcVar2 == '\0') {
      piVar4 = (int *)(param_1 + 0x18);
    }
    piVar1 = param_3 + 1;
    *piVar4 = *piVar1;
    if (param_3[3] != 0) {
      iVar3 = param_1 + 0xfa8;
      if (*pcVar2 == '\0') {
        iVar3 = param_1 + 0x18;
        piVar4 = *(int **)(param_1 + 8);
      }
      else {
        piVar4 = *(int **)(param_1 + 0xc);
      }
      uVar5 = FUN_004e9093(piVar4,*(int *)(iVar3 + 4));
      if ((int)uVar5 < 1) {
        if (*(short *)((int)param_3 + 6) != 0) {
          iVar3 = param_1 + 0xfa8;
          if (*pcVar2 == '\0') {
            iVar3 = param_1 + 0x18;
            puVar6 = *(uint **)(param_1 + 8);
          }
          else {
            puVar6 = *(uint **)(param_1 + 0xc);
          }
          FUN_004e9389(puVar6,*(int *)(iVar3 + 4),*piVar1);
        }
      }
      else if (*(short *)((int)param_3 + 6) == 0) {
        iVar3 = param_1 + 0xfa8;
        if (*pcVar2 == '\0') {
          iVar3 = param_1 + 0x18;
          puVar6 = *(uint **)(param_1 + 8);
        }
        else {
          puVar6 = *(uint **)(param_1 + 0xc);
        }
        FUN_004e90fd(puVar6,*(int *)(iVar3 + 4));
      }
      else {
        iVar3 = param_1 + 0xfa8;
        if (*pcVar2 == '\0') {
          iVar3 = param_1 + 0x18;
          puVar6 = *(uint **)(param_1 + 8);
        }
        else {
          puVar6 = *(uint **)(param_1 + 0xc);
        }
        FUN_004e91be(puVar6,*(int *)(iVar3 + 4),0,*piVar1);
      }
    }
  }
  return;
}


