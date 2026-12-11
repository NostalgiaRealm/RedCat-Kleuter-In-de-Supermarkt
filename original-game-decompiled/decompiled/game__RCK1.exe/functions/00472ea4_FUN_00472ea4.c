
/* ==== FUN_00472ea4 @ 00472ea4 ==== 
 * signature: undefined4 __stdcall FUN_00472ea4(byte * param_1, byte * param_2)
 * body: 00472ea4-00472f16
 */

uint FUN_00472ea4(byte *param_1,byte *param_2)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  
  if (*param_1 == 0xff) {
    sVar1 = _strlen((char *)(param_1 + 1));
    uVar3 = sVar1 & 0xffff;
  }
  else {
    uVar3 = (uint)*param_1;
  }
  if (*param_2 == 0xff) {
    uVar2 = _strlen((char *)(param_2 + 1));
  }
  else {
    uVar2 = (uint)*param_2;
  }
  if ((int)(short)uVar3 == uVar2) {
    do {
      if ((short)uVar3 < 1) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      uVar3 = (uint)(ushort)((short)uVar3 - 1);
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      uVar2 = 0;
    } while (*(char *)(&DAT_00535a6c + *param_1) == *(char *)(&DAT_00535a6c + *param_2));
    uVar2 = 0;
  }
  else {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


