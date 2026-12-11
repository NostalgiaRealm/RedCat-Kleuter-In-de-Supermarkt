
/* ==== FUN_004b9f7a @ 004b9f7a ==== 
 * signature: undefined __stdcall FUN_004b9f7a(byte * param_1, short param_2, ushort param_3, undefined1 * param_4)
 * body: 004b9f7a-004b9fdb
 */

void FUN_004b9f7a(byte *param_1,short param_2,ushort param_3,undefined1 *param_4)

{
  size_t sVar1;
  uint uVar2;
  
  if (*param_1 == 0xff) {
    sVar1 = _strlen((char *)(param_1 + 1));
    uVar2 = sVar1 & 0xffff;
  }
  else {
    uVar2 = (uint)*param_1;
  }
  if ((short)param_3 < (short)uVar2) {
    uVar2 = (uint)param_3;
  }
  FID_conflict__memcpy(param_4 + 1,param_1 + param_2,(int)(short)(ushort)uVar2);
  param_4[uVar2 + 1] = 0;
  if (0xfe < (ushort)uVar2) {
    uVar2 = 0xff;
  }
  *param_4 = (char)uVar2;
  return;
}


