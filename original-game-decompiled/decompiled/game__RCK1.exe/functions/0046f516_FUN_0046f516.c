
/* ==== FUN_0046f516 @ 0046f516 ==== 
 * signature: uint __stdcall FUN_0046f516(uint * param_1)
 * body: 0046f516-0046f554
 */

uint FUN_0046f516(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  else if (((uVar1 == 8) && (uVar1 = param_1[1], (int)uVar1 < 0x2b)) &&
          ((uVar1 = *(uint *)((short)uVar1 * 0xc + 0x14 + *DAT_00535a64), uVar1 == 2 || (uVar1 == 4)
           ))) {
    uVar1 = CONCAT31((int3)(uVar1 >> 8),1);
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}


