
/* ==== FUN_004292ab @ 004292ab ==== 
 * signature: undefined __stdcall FUN_004292ab(char * param_1)
 * body: 004292ab-00429313
 */

void FUN_004292ab(char *param_1)

{
  int *piVar1;
  undefined *puVar2;
  
  if (param_1[1] == '\0') {
    piVar1 = (int *)(param_1 + 6);
    if (*param_1 == '\0') {
      puVar2 = (undefined *)*piVar1;
      if (puVar2 != (undefined *)0x0) {
        if (DAT_00532b38 == '\0') {
          FUN_004dd5df(puVar2);
        }
        else {
          *(undefined4 *)(puVar2 + 2) = 0;
          FUN_004dd518((undefined *)*piVar1);
        }
      }
      *piVar1 = 0;
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      FUN_004be2fb((undefined4 *)(param_1 + 0x12));
    }
    else {
      if (*piVar1 != 0) {
        FUN_004c0094(*(int *)(param_1 + 10),1);
        FUN_00465da2((undefined *)*piVar1);
      }
      *piVar1 = 0;
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
    }
  }
  return;
}


