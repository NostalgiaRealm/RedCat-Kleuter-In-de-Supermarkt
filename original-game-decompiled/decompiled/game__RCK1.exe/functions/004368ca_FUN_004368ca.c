
/* ==== FUN_004368ca @ 004368ca ==== 
 * signature: undefined __stdcall FUN_004368ca(byte * param_1, byte * param_2, byte * param_3)
 * body: 004368ca-0043695c
 */

void FUN_004368ca(byte *param_1,byte *param_2,byte *param_3)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  uint uVar4;
  
  if (*param_3 == 0xff) {
    sVar1 = _strlen((char *)(param_3 + 1));
  }
  else {
    sVar1 = (size_t)*param_3;
  }
  if (*param_2 == 0xff) {
    sVar2 = _strlen((char *)(param_2 + 1));
  }
  else {
    sVar2 = (size_t)*param_2;
  }
  if (*param_1 == 0xff) {
    sVar3 = _strlen((char *)(param_1 + 1));
  }
  else {
    sVar3 = (size_t)*param_1;
  }
  uVar4 = FUN_0046bee5(param_1 + 1,sVar3,param_2 + 1,sVar2,(int)(param_3 + 1),sVar1,0x104);
  param_3[(uVar4 & 0xffff) + 1] = 0;
  if (0xfe < (ushort)uVar4) {
    uVar4 = 0xff;
  }
  *param_3 = (byte)uVar4;
  return;
}


