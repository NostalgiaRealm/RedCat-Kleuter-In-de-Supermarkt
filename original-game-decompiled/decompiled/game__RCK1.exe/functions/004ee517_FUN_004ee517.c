
/* ==== FUN_004ee517 @ 004ee517 ==== 
 * signature: uint __stdcall FUN_004ee517(undefined4 * param_1)
 * body: 004ee517-004ee539
 */

uint FUN_004ee517(undefined4 *param_1)

{
  short *psVar1;
  uint uVar2;
  
  psVar1 = (short *)*param_1;
  if (*psVar1 == 0xb) {
    uVar2 = CONCAT31((int3)(CONCAT22((short)((uint)psVar1 >> 0x10),psVar1[2] + -3) >> 8),
                     (short)(psVar1[2] + -3) == 0);
  }
  else {
    uVar2 = (uint)psVar1 & 0xffffff00;
  }
  return uVar2;
}


