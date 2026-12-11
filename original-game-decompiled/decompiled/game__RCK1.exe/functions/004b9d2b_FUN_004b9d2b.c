
/* ==== FUN_004b9d2b @ 004b9d2b ==== 
 * signature: undefined __stdcall FUN_004b9d2b(byte * param_1, byte * param_2, short param_3)
 * body: 004b9d2b-004b9db7
 */

void FUN_004b9d2b(byte *param_1,byte *param_2,short param_3)

{
  size_t sVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  
  if (*param_1 == 0xff) {
    sVar1 = _strlen((char *)(param_1 + 1));
    uVar2 = sVar1 & 0xffff;
  }
  else {
    uVar2 = (uint)*param_1;
  }
  if (*param_2 == 0xff) {
    sVar1 = _strlen((char *)(param_2 + 1));
    uVar4 = sVar1 & 0xffff;
  }
  else {
    uVar4 = (uint)*param_2;
  }
  sVar3 = (short)uVar4;
  if ((int)param_3 < (int)(short)uVar2 + (int)sVar3) {
    uVar2 = (uint)(ushort)(param_3 - sVar3);
  }
  FID_conflict__memcpy(param_2 + sVar3 + 1,param_1 + 1,(int)(short)uVar2);
  uVar2 = uVar2 + uVar4;
  param_2[(uVar2 & 0xffff) + 1] = 0;
  if (0xfe < (ushort)uVar2) {
    uVar2 = 0xff;
  }
  *param_2 = (byte)uVar2;
  return;
}


