
/* ==== FUN_004fc248 @ 004fc248 ==== 
 * signature: undefined __stdcall FUN_004fc248(char * param_1)
 * body: 004fc248-004fc2b4
 */

void FUN_004fc248(char *param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  short local_2;
  
  sVar3 = 0;
  if (*param_1 == '\x03') {
    piVar4 = (int *)FUN_004f3cfd(*(int **)(*(int *)(param_1 + 2) + 0x10));
    sVar3 = *(short *)(param_1 + 0x22);
    iVar1 = **(int **)(*piVar4 + 8);
    local_2 = sVar3;
    sVar2 = FUN_004fbf13(*(int *)(param_1 + 2),&local_2,sVar3);
    sVar3 = *(short *)(iVar1 + sVar2 * 4) + sVar3 + 3;
  }
  else if (*param_1 == '\f') {
    sVar3 = *(short *)(param_1 + 0x22) + 0xc;
  }
  FUN_004fc190(param_1,sVar3);
  return;
}


