
/* ==== FUN_004ea3cb @ 004ea3cb ==== 
 * signature: undefined __stdcall FUN_004ea3cb(byte * param_1, undefined2 param_2)
 * body: 004ea3cb-004ea43c
 */

void FUN_004ea3cb(byte *param_1,undefined2 param_2)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar4;
  size_t sVar3;
  
  if (*param_1 == 0xff) {
    sVar3 = _strlen((char *)(param_1 + 1));
    uVar1 = (ushort)sVar3;
  }
  else {
    uVar1 = (ushort)*param_1;
  }
  bVar4 = (byte)((ushort)param_2 >> 8);
  if (bVar4 == 0) {
    if (0x103 < (short)uVar1) {
      return;
    }
    uVar2 = uVar1 + 1;
    param_1[(short)uVar1 + 1] = (byte)param_2;
    param_1[uVar2 + 1] = 0;
  }
  else {
    if (0x102 < (short)uVar1) {
      return;
    }
    uVar2 = uVar1 + 2;
    param_1[(short)uVar1 + 1] = bVar4;
    param_1[(short)uVar1 + 2] = (byte)param_2;
    param_1[uVar2 + 1] = 0;
  }
  bVar4 = (byte)uVar2;
  if (0xfe < uVar2) {
    bVar4 = 0xff;
  }
  *param_1 = bVar4;
  return;
}


