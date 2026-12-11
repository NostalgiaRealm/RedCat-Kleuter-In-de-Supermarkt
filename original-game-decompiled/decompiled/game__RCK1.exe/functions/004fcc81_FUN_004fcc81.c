
/* ==== FUN_004fcc81 @ 004fcc81 ==== 
 * signature: undefined __stdcall FUN_004fcc81(ushort * param_1, undefined4 * param_2)
 * body: 004fcc81-004fccaf
 */

void FUN_004fcc81(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  
  uVar1 = FUN_004fcb3c();
  *param_1 = uVar1;
  uVar1 = FUN_004fcb3c();
  param_1[1] = uVar1;
  uVar1 = FUN_004fcb3c();
  param_1[2] = uVar1;
  *param_2 = 0;
  return;
}


