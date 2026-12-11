
/* ==== FUN_004e4623 @ 004e4623 ==== 
 * signature: undefined __stdcall FUN_004e4623(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 004e4623-004e4679
 */

void FUN_004e4623(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_3 = 6;
  pcVar1 = (char *)(param_1 + 0x5f2b);
  puVar2 = (undefined4 *)(param_1 + 0xfa8);
  if (*pcVar1 == '\0') {
    puVar2 = (undefined4 *)(param_1 + 0x18);
  }
  param_3[1] = *puVar2;
  iVar3 = param_1 + 0xfa8;
  if (*pcVar1 == '\0') {
    iVar3 = param_1 + 0x18;
  }
  param_3[2] = (uint)*(byte *)(iVar3 + 8);
  if (*pcVar1 == '\0') {
    iVar3 = param_1 + 0x18;
  }
  else {
    iVar3 = param_1 + 0xfa8;
  }
  param_3[3] = *(undefined4 *)(iVar3 + 4);
  return;
}


