
/* ==== FUN_00403c9b @ 00403c9b ==== 
 * signature: uint __stdcall FUN_00403c9b(undefined4 * param_1)
 * body: 00403c9b-00403cc5
 */

uint FUN_00403c9b(undefined4 *param_1)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  
  psVar2 = (short *)*param_1;
  sVar1 = *psVar2;
  if (sVar1 == 0) {
    uVar3 = (uint)(byte)(1 - (*(int *)(psVar2 + 0x1d) == 0));
  }
  else if (sVar1 == 1) {
    uVar3 = (uint)(*(char *)((int)psVar2 + 0xb) == '\0');
  }
  else {
    uVar3 = (uint)(uint3)(int3)(char)((ushort)sVar1 >> 8) << 8;
  }
  return uVar3;
}


