
/* ==== FUN_004e236f @ 004e236f ==== 
 * signature: undefined __stdcall FUN_004e236f(undefined4 * param_1, short param_2)
 * body: 004e236f-004e23c9
 */

void FUN_004e236f(undefined4 *param_1,short param_2)

{
  undefined4 local_c;
  short local_8;
  short local_6;
  
  local_c = *param_1;
  local_6 = DAT_00536bdc;
  local_8 = param_2 + -1;
  FUN_00410854((undefined1 *)&local_c);
  FUN_00467b0a(DAT_00536be8,(LPCCH)&local_c,8);
  DAT_00536bdc = DAT_00536bdc + param_2 * 0xc;
  DAT_00536b14 = DAT_00536b14 + 8;
  return;
}


