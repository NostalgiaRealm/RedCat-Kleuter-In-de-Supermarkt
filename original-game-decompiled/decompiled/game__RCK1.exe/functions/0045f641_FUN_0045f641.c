
/* ==== FUN_0045f641 @ 0045f641 ==== 
 * signature: undefined __stdcall FUN_0045f641(UINT param_1, undefined4 param_2)
 * body: 0045f641-0045f6b3
 */

void FUN_0045f641(UINT param_1,undefined4 param_2)

{
  CHAR local_360 [520];
  CHAR local_158 [260];
  CHAR local_54 [80];
  
  LoadStringA(DAT_00538798,0x880,local_54,0x50);
  LoadStringA(DAT_00538798,param_1,local_158,0x104);
  wsprintfA(local_360,local_158,param_2);
  MessageBoxA((HWND)0x0,local_360,local_54,0x2030);
  return;
}


