
/* ==== FUN_004fde20 @ 004fde20 ==== 
 * signature: undefined4 __stdcall FUN_004fde20(int param_1, HWND param_2, short param_3)
 * body: 004fde20-004fde77
 */

undefined4 FUN_004fde20(int param_1,HWND param_2,short param_3)

{
  undefined4 uVar1;
  int local_c;
  undefined2 local_6;
  
  uVar1 = 0;
  FUN_0043fbce(param_2,&local_c,&local_6);
  if ((param_3 == -4000) && (local_c != 0)) {
    if (param_1 == 0) {
      DAT_0052c3d4 = local_c;
      FUN_00458746(6);
    }
    else {
      FUN_004aa73b(0xffff);
    }
    uVar1 = 1;
  }
  return uVar1;
}


