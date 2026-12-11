
/* ==== FUN_004e456f @ 004e456f ==== 
 * signature: undefined __stdcall FUN_004e456f(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 004e456f-004e45c5
 */

void FUN_004e456f(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_3 = 5;
  pcVar1 = (char *)(param_1 + 0x5f2b);
  puVar2 = (undefined4 *)(param_1 + 0xfd8);
  if (*pcVar1 == '\0') {
    puVar2 = (undefined4 *)(param_1 + 0x48);
  }
  param_3[1] = *puVar2;
  iVar3 = param_1 + 0xfd8;
  if (*pcVar1 == '\0') {
    iVar3 = param_1 + 0x48;
  }
  param_3[2] = (uint)*(byte *)(iVar3 + 8);
  if (*pcVar1 == '\0') {
    iVar3 = param_1 + 0x48;
  }
  else {
    iVar3 = param_1 + 0xfd8;
  }
  param_3[3] = *(undefined4 *)(iVar3 + 4);
  return;
}


