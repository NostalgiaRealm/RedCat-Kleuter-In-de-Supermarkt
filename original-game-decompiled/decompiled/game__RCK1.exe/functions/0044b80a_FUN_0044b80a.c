
/* ==== FUN_0044b80a @ 0044b80a ==== 
 * signature: uint __stdcall FUN_0044b80a(byte param_1)
 * body: 0044b80a-0044b829
 */

uint FUN_0044b80a(byte param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 4;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 8;
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = uVar1 | 1;
  }
  return uVar2;
}


