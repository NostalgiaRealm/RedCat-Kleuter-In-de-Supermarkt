
/* ==== FUN_0048809c @ 0048809c ==== 
 * signature: undefined4 __stdcall FUN_0048809c(uint * param_1, short param_2)
 * body: 0048809c-004880cb
 */

undefined4 FUN_0048809c(uint *param_1,short param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_005050ac(param_1);
  uVar2 = FUN_004f4dac((char *)(uVar1 + 8),(undefined4 *)(uVar1 + 0x40),param_2);
  FUN_005050d2(param_1);
  return uVar2;
}


