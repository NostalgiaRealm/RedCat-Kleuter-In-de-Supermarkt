
/* ==== FUN_004b2f2d @ 004b2f2d ==== 
 * signature: undefined4 __stdcall FUN_004b2f2d(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004b2f2d-004b2f69
 */

undefined4 FUN_004b2f2d(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  
  uVar1 = FUN_004b2f6a(param_1,0,(short *)0x3);
  *param_2 = uVar1;
  puVar2 = (uint *)FUN_004b2f6a(param_1,0,(short *)0x8);
  uVar1 = ((undefined4 *)*puVar2)[1];
  *param_3 = *(undefined4 *)*puVar2;
  param_3[1] = uVar1;
  uVar1 = FUN_004a8dbe(puVar2);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


