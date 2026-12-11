
/* ==== FUN_00500567 @ 00500567 ==== 
 * signature: int __stdcall FUN_00500567(int param_1, int param_2, HWND param_3)
 * body: 00500567-005005ba
 */

int FUN_00500567(int param_1,int param_2,HWND param_3)

{
  int iVar1;
  HWND pHVar2;
  int iVar3;
  
  iVar3 = 0;
  for (iVar1 = *DAT_00538784; (iVar1 != 0 && (iVar1 != param_1)); iVar1 = *(int *)(iVar1 + 0x90)) {
    if (((param_2 == 0) || (*(char *)(iVar1 + 0x6e) != '\0')) &&
       ((param_3 == (HWND)0x0 ||
        (pHVar2 = GetParent(*(HWND *)(**(int **)(iVar1 + 0x82) + 0x10)), pHVar2 == param_3)))) {
      iVar3 = iVar1;
    }
  }
  return iVar3;
}


