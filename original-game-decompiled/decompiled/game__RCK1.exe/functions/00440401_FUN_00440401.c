
/* ==== FUN_00440401 @ 00440401 ==== 
 * signature: LRESULT __stdcall FUN_00440401(HWND param_1, uint param_2, WPARAM param_3, uint param_4)
 * body: 00440401-0044049c
 */

LRESULT FUN_00440401(HWND param_1,uint param_2,WPARAM param_3,uint param_4)

{
  int iVar1;
  LRESULT LVar2;
  int *piVar3;
  HWND pHVar4;
  LPRECT ptVar5;
  
  iVar1 = FUN_00440250(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    if (param_2 == 0x14) {
      LVar2 = 1;
    }
    else {
      if ((((0x1ff < param_2) && (param_2 < 0x203)) &&
          (piVar3 = (int *)FUN_004305ea(param_1), piVar3 != (int *)0x0)) &&
         (iVar1 = *piVar3, *(char *)(iVar1 + 0x11) != -1)) {
        ptVar5 = (LPRECT)CONCAT22(*(short *)(iVar1 + 8) + (short)(param_4 >> 0x10),
                                  *(short *)(iVar1 + 10) + (short)param_4);
        pHVar4 = GetParent(param_1);
        FUN_00458882(pHVar4,param_2,param_3,ptVar5);
        return 0;
      }
      LVar2 = FUN_004400c4(DAT_0053846c,param_1,param_2,param_3,param_4);
    }
  }
  else {
    LVar2 = 0;
  }
  return LVar2;
}


