
/* ==== FUN_0040d6fb @ 0040d6fb ==== 
 * signature: undefined __stdcall FUN_0040d6fb(LPMSG param_1, HWND param_2, UINT param_3, UINT param_4, UINT param_5)
 * body: 0040d6fb-0040d723
 */

void FUN_0040d6fb(LPMSG param_1,HWND param_2,UINT param_3,UINT param_4,UINT param_5)

{
  int iVar1;
  
  iVar1 = FUN_0043cd97((int *)param_1);
  if (iVar1 == 0) {
    PeekMessageA(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}


