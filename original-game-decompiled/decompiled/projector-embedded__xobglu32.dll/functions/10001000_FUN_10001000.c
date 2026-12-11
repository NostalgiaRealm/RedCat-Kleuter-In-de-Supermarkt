
/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 __stdcall FUN_10001000(undefined4 param_1, undefined4 param_2)
 * body: 10001000-10001075;1000107b-100010a4;100010aa-100010bd;100010ce-100010de
 */

undefined4 FUN_10001000(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  OutputDebugStringA(s_In_DLLEntryPoint__DllMain_10006004);
  iVar1 = FUN_100017ac();
  if (iVar1 == 0) {
    OutputDebugStringA(s_In_DllEntryPoint__thk_ThunkConne_10006044);
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_1000196c();
    if (iVar1 == 0) {
      OutputDebugStringA(s_thkBack_ThunkConnect32_ret_FALSE_10006098);
      uVar2 = 0;
    }
    else {
      OutputDebugStringA(s_In_DllEntryPoint__thk_ThunkConne_100060c0);
      switch(param_2) {
      case 0:
        break;
      case 1:
        break;
      case 2:
        break;
      case 3:
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}


