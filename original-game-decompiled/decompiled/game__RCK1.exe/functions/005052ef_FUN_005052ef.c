
/* ==== FUN_005052ef @ 005052ef ==== 
 * signature: uint __stdcall FUN_005052ef(int param_1)
 * body: 005052ef-00505317
 */

uint FUN_005052ef(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = _rand();
  uVar2 = _rand();
  uVar1 = (uVar1 & 0xffff) << 0xf | uVar2 & 0xffff;
  if (0 < param_1) {
    uVar1 = (int)uVar1 % param_1;
  }
  return uVar1;
}


