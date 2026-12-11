
/* ==== FUN_00504be5 @ 00504be5 ==== 
 * signature: undefined4 __stdcall FUN_00504be5(uint * param_1)
 * body: 00504be5-00504c2d
 */

undefined4 FUN_00504be5(uint *param_1)

{
  uint uVar1;
  undefined4 local_c [2];
  
  local_c[0] = 0;
  if (param_1 != (uint *)0x0) {
    uVar1 = FUN_0050506e(param_1);
    FUN_005050ac(param_1);
    FUN_00504e64((void *)*param_1,local_c,uVar1);
    FUN_005050d2(param_1);
  }
  return local_c[0];
}


