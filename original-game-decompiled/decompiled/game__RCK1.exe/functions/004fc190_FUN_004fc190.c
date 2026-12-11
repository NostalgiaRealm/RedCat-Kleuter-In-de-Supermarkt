
/* ==== FUN_004fc190 @ 004fc190 ==== 
 * signature: undefined __stdcall FUN_004fc190(char * param_1, short param_2)
 * body: 004fc190-004fc215
 */

void FUN_004fc190(char *param_1,short param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  short local_6;
  
  local_6 = *(short *)(param_1 + 0xe);
  uVar2 = FUN_00459283();
  iVar3 = DAT_0053744c + uVar2;
  if (4 < DAT_0053744c) {
    DAT_0053744c = DAT_0053744c - 2;
  }
  FUN_004fbf13(*(int *)(param_1 + 2),&local_6,param_2);
  sVar1 = local_6 - *(short *)(param_1 + 0x22);
  if (*param_1 == '\x03') {
    sVar1 = -sVar1;
  }
  if (sVar1 != 0) {
    FUN_004fc02f(param_1,sVar1);
    FUN_004fbddf((int)param_1);
    FUN_0043429f((undefined4 *)(param_1 + 0xe));
  }
  do {
    uVar2 = FUN_00459283();
  } while (uVar2 < DAT_00537450);
  DAT_00537450 = iVar3;
  return;
}


