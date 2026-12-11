
/* ==== FUN_004fc216 @ 004fc216 ==== 
 * signature: undefined __stdcall FUN_004fc216(char * param_1)
 * body: 004fc216-004fc247
 */

void FUN_004fc216(char *param_1)

{
  short sVar1;
  
  sVar1 = 0;
  if (*param_1 == '\x03') {
    sVar1 = *(short *)(param_1 + 0x22) + -3;
  }
  else if (*param_1 == '\f') {
    sVar1 = *(short *)(param_1 + 0x22) + -0xc;
  }
  FUN_004fc190(param_1,sVar1);
  return;
}


