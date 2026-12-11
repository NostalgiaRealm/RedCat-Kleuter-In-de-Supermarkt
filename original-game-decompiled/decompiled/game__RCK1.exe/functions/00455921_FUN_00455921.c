
/* ==== FUN_00455921 @ 00455921 ==== 
 * signature: uint __stdcall FUN_00455921(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00455921-00455961
 */

uint FUN_00455921(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  local_8 = '\0';
  FUN_00455962(param_1,FUN_004558f6,(undefined *)0x0,&local_14);
  return -(uint)(local_8 == '\0') & 0x80040005;
}


