
/* ==== FUN_0044053e @ 0044053e ==== 
 * signature: undefined4 __stdcall FUN_0044053e(HWND param_1)
 * body: 0044053e-00440589
 */

undefined4 FUN_0044053e(HWND param_1)

{
  int *piVar1;
  HWND pHVar2;
  int iVar3;
  int local_4;
  
  pHVar2 = GetParent(param_1);
  iVar3 = FUN_0043fc64(pHVar2,&local_4);
  if (iVar3 != 0) {
    for (piVar1 = *(int **)(local_4 + 0x8c); piVar1 != (int *)0x0; piVar1 = *(int **)*piVar1) {
      if ((HWND)((undefined4 *)*piVar1)[0x49] == param_1) {
        return *(undefined4 *)(*piVar1 + 0x24);
      }
    }
  }
  return 0;
}


