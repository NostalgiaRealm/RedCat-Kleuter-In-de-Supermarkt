
/* ==== FUN_0044ca91 @ 0044ca91 ==== 
 * signature: undefined4 __stdcall FUN_0044ca91(uint * param_1, short param_2, undefined4 * param_3)
 * body: 0044ca91-0044cacc
 */

undefined4 FUN_0044ca91(uint *param_1,short param_2,undefined4 *param_3)

{
  HGLOBAL pvVar1;
  undefined4 uVar2;
  uint *local_8;
  
  uVar2 = 0;
  local_8 = param_1;
  FUN_00504e95((int *)&local_8);
  pvVar1 = FUN_00431db0(param_1,param_2);
  *param_3 = pvVar1;
  if (pvVar1 == (HGLOBAL)0x0) {
    uVar2 = 0x80040002;
  }
  return uVar2;
}


