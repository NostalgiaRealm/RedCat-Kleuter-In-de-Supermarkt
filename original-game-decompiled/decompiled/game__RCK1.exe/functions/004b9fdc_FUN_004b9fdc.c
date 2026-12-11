
/* ==== FUN_004b9fdc @ 004b9fdc ==== 
 * signature: uint __stdcall FUN_004b9fdc(byte * param_1, byte * param_2)
 * body: 004b9fdc-004ba041
 */

uint FUN_004b9fdc(byte *param_1,byte *param_2)

{
  size_t sVar1;
  uint uVar2;
  uint3 uVar3;
  short sVar4;
  uint uVar5;
  
  if (*param_1 == 0xff) {
    sVar1 = _strlen((char *)(param_1 + 1));
    uVar5 = sVar1 & 0xffff;
  }
  else {
    uVar5 = (uint)*param_1;
  }
  if (*param_2 == 0xff) {
    uVar2 = _strlen((char *)(param_2 + 1));
  }
  else {
    uVar2 = (uint)*param_2;
  }
  if ((int)(short)uVar5 == uVar2) {
    do {
      sVar4 = (short)uVar5;
      uVar5 = (uint)(ushort)(sVar4 - 1);
      uVar3 = (uint3)(CONCAT22((short)(uVar2 >> 0x10),sVar4) >> 8);
      if (sVar4 < 1) {
        return CONCAT31(uVar3,1);
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      uVar2 = CONCAT31(uVar3,*param_2);
    } while (*param_1 == *param_2);
    uVar2 = (uint)uVar3 << 8;
  }
  else {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


