
/* ==== FUN_0044ca70 @ 0044ca70 ==== 
 * signature: undefined4 __stdcall FUN_0044ca70(undefined4 * param_1, undefined4 * param_2)
 * body: 0044ca70-0044ca90
 */

undefined4 FUN_0044ca70(undefined4 *param_1,undefined4 *param_2)

{
  HGLOBAL pvVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  pvVar1 = FUN_00431c88(param_1);
  *param_2 = pvVar1;
  if (pvVar1 == (HGLOBAL)0x0) {
    uVar2 = 0x80040002;
  }
  return uVar2;
}


