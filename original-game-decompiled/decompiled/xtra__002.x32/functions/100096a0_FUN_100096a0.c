
/* ==== FUN_100096a0 @ 100096a0 ==== 
 * signature: undefined __cdecl FUN_100096a0(uint * param_1)
 * body: 100096a0-100096cc
 */

void __cdecl FUN_100096a0(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  param_1[1] = uVar1 >> 1 | param_1[2] << 0x1f;
  param_1[2] = param_1[2] >> 1;
  *param_1 = *param_1 >> 1 | uVar1 << 0x1f;
  return;
}


