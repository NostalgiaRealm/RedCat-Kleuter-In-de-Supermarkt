
/* ==== FUN_100013b0 @ 100013b0 ==== 
 * signature: undefined4 __cdecl FUN_100013b0(undefined4 param_1, undefined4 param_2)
 * body: 100013b0-100013e2
 */

undefined4 __cdecl FUN_100013b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = param_1;
  local_8 = param_2;
  local_4 = 0;
  EnumWindows(FUN_100013f0,(LPARAM)&local_c);
  return local_4;
}


