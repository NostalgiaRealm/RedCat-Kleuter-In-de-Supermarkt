
/* ==== FUN_005044c7 @ 005044c7 ==== 
 * signature: uint __stdcall FUN_005044c7(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 005044c7-00504507
 */

uint FUN_005044c7(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  local_8 = '\0';
  FUN_00504508(param_1,FUN_0050449c,(undefined *)0x0,&local_14);
  return -(uint)(local_8 == '\0') & 0x80040005;
}


