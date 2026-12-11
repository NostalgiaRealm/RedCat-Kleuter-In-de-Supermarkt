
/* ==== FUN_00435ec3 @ 00435ec3 ==== 
 * signature: undefined8 __stdcall FUN_00435ec3(undefined * param_1, undefined4 * param_2)
 * body: 00435ec3-00435f0e
 */

undefined8 FUN_00435ec3(undefined *param_1,undefined4 *param_2)

{
  undefined *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *param_2;
  local_8 = param_2[1];
  FUN_004dda4b(&local_10);
  FUN_004e006e(param_1);
  FUN_004ddaae((short *)&local_c);
  FUN_004ddaae((short *)&local_8);
  FUN_004e006e(local_10);
  return CONCAT44(local_8,local_c);
}


