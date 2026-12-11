
/* ==== FUN_00405628 @ 00405628 ==== 
 * signature: undefined __stdcall FUN_00405628(undefined4 param_1, undefined * param_2, undefined4 param_3)
 * body: 00405628-00405685
 */

void FUN_00405628(undefined4 param_1,undefined *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined *local_8;
  
  FUN_004dda4b(&local_8);
  FUN_004e006e(param_2);
  FUN_004ddaae((short *)&param_3);
  uVar1 = FUN_004ff919((int)param_2);
  if (uVar1 != 0) {
    FUN_004055d1(param_2);
    FUN_0050021e(param_2,(short)uVar1,(short)(uVar1 >> 0x10),'\x01');
  }
  FUN_004e006e(local_8);
  return;
}


