
/* ==== FUN_00491ea4 @ 00491ea4 ==== 
 * signature: uint __stdcall FUN_00491ea4(undefined4 param_1, uint * param_2)
 * body: 00491ea4-00491ec5
 */

uint FUN_00491ea4(undefined4 param_1,uint *param_2)

{
  byte *pbVar1;
  uint uVar2;
  
  if (param_2 == (uint *)0x0) {
    uVar2 = 1;
  }
  else {
    uVar2 = *param_2;
    if ((0 < *(short *)(uVar2 + 0x48)) ||
       (pbVar1 = (byte *)(uVar2 + 0x27), uVar2 = CONCAT31((int3)(uVar2 >> 8),1), (*pbVar1 & 1) != 0)
       ) {
      uVar2 = uVar2 & 0xffffff00;
    }
  }
  return uVar2;
}


