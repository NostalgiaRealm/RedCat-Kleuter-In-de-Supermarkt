
/* ==== FUN_004055d1 @ 004055d1 ==== 
 * signature: undefined __stdcall FUN_004055d1(undefined * param_1)
 * body: 004055d1-00405627
 */

void FUN_004055d1(undefined *param_1)

{
  undefined *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(param_1 + 0x14);
  local_c = *(undefined4 *)(param_1 + 0x10);
  FUN_004dda4b(&local_10);
  FUN_004e006e(param_1);
  local_c = CONCAT22(local_8._2_2_ + -0x10,(short)local_8 + -0x10);
  FUN_004fff9c((short *)&local_c);
  FUN_004e006e(local_10);
  return;
}


