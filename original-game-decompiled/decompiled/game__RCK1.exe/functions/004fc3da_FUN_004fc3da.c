
/* ==== FUN_004fc3da @ 004fc3da ==== 
 * signature: undefined __stdcall FUN_004fc3da(char * param_1, short param_2)
 * body: 004fc3da-004fc401
 */

void FUN_004fc3da(char *param_1,short param_2)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x12) - *(short *)(param_1 + 0xe);
  if (param_2 == 0x16) {
    sVar1 = -sVar1;
  }
  FUN_004fc190(param_1,*(short *)(param_1 + 0x22) + sVar1);
  return;
}


