
/* ==== FUN_004305ea @ 004305ea ==== 
 * signature: undefined4 __stdcall FUN_004305ea(HWND param_1)
 * body: 004305ea-00430618
 */

undefined4 FUN_004305ea(HWND param_1)

{
  CHAR local_10 [8];
  undefined4 local_8;
  
  GetWindowTextA(param_1,local_10,6);
  FUN_0042b257(0,0,(int)&local_8,(int)local_10);
  return local_8;
}


