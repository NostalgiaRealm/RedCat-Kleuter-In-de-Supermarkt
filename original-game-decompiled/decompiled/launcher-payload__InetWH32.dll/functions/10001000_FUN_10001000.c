
/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 __stdcall FUN_10001000(undefined4 param_1, int param_2)
 * body: 10001000-1000104d
 */

undefined4 FUN_10001000(undefined4 param_1,int param_2)

{
  _OSVERSIONINFOA local_94;
  
  if (param_2 == 1) {
    DAT_10006000 = param_1;
    local_94.dwOSVersionInfoSize = 0x94;
    GetVersionExA(&local_94);
    if (local_94.dwPlatformId == 2) {
      DAT_10009000 = 1;
    }
  }
  return 1;
}


