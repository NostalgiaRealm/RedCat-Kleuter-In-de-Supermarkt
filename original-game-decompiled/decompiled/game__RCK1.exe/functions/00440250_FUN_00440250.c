
/* ==== FUN_00440250 @ 00440250 ==== 
 * signature: undefined4 __stdcall FUN_00440250(HWND param_1, uint param_2, WPARAM param_3, uint param_4)
 * body: 00440250-004402b9
 */

undefined4 FUN_00440250(HWND param_1,uint param_2,WPARAM param_3,uint param_4)

{
  HWND pHVar1;
  LONG LVar2;
  int nIndex;
  
  if ((((DAT_0052815c._2_1_ & 8) == 0) && (0x200 < param_2)) && (param_2 < 0x20a)) {
    nIndex = 0x1e;
    pHVar1 = GetParent(param_1);
    LVar2 = GetWindowLongA(pHVar1,nIndex);
    if ((LVar2 != 0) && ((*(char *)(LVar2 + 0x6e) == '\0' || (*(char *)(LVar2 + 0x6f) == '\0')))) {
      pHVar1 = FUN_0043ff27(param_1,&param_4);
      SendMessageA(pHVar1,param_2,param_3,param_4);
      return 1;
    }
  }
  return 0;
}


