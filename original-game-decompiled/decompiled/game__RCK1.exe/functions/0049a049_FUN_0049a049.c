
/* ==== FUN_0049a049 @ 0049a049 ==== 
 * signature: uint * __stdcall FUN_0049a049(uint * param_1, int param_2)
 * body: 0049a049-0049a0b6
 */

uint * FUN_0049a049(uint *param_1,int param_2)

{
  uint *puVar1;
  ushort uVar2;
  uint local_14 [4];
  
  local_14[0] = 0;
  uVar2 = 6;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  do {
    if ((*(char *)((short)uVar2 * 0x18 + 0xfa8 + param_2) != '\0') && ((short)uVar2 < 0x80)) {
      puVar1 = (uint *)((int)local_14 + (int)((short)(uVar2 & 0xffe7) >> 3));
      *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
    }
    uVar2 = uVar2 + 1;
  } while ((short)uVar2 < 0x7e);
  *param_1 = local_14[0];
  param_1[1] = local_14[1];
  param_1[2] = local_14[2];
  param_1[3] = local_14[3];
  return param_1;
}


