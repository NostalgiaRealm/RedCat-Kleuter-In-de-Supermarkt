
/* ==== FUN_00471657 @ 00471657 ==== 
 * signature: undefined __stdcall FUN_00471657(int param_1, byte * param_2)
 * body: 00471657-00471697
 */

void FUN_00471657(int param_1,byte *param_2)

{
  size_t sVar1;
  
  *(undefined2 *)(param_1 + 0x138) = 0;
  *(undefined4 **)(param_1 + 4) = (undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = param_2 + 1;
  if (*param_2 == 0xff) {
    sVar1 = _strlen((char *)(param_2 + 1));
  }
  else {
    sVar1 = (size_t)*param_2;
  }
  *(size_t *)(param_1 + 0x10) = sVar1;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


