
/* ==== FUN_0044c315 @ 0044c315 ==== 
 * signature: undefined4 __stdcall FUN_0044c315(uint * param_1)
 * body: 0044c315-0044c340
 */

undefined4 FUN_0044c315(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_004ebd4e();
  while( true ) {
    if (uVar1 == 0) {
      return 1;
    }
    uVar2 = FUN_004ec5ff((short)uVar1);
    if ((char)uVar2 == '\0') break;
    uVar1 = uVar1 - 1;
  }
  *param_1 = uVar1;
  return 0;
}


