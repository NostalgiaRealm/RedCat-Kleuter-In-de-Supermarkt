
/* ==== FUN_0044cb0e @ 0044cb0e ==== 
 * signature: undefined4 __stdcall FUN_0044cb0e(HPALETTE param_1, undefined4 * param_2)
 * body: 0044cb0e-0044cb3e
 */

undefined4 FUN_0044cb0e(HPALETTE param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 == (HPALETTE)0x0) {
    uVar2 = 0x80040bbe;
  }
  else {
    *param_2 = 0;
    piVar1 = FUN_00438768(param_1);
    *param_2 = piVar1;
    if (piVar1 == (int *)0x0) {
      uVar2 = 0x80040002;
    }
  }
  return uVar2;
}


