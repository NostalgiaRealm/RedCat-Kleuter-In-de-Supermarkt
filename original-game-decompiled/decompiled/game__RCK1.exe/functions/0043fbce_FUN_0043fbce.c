
/* ==== FUN_0043fbce @ 0043fbce ==== 
 * signature: bool __stdcall FUN_0043fbce(HWND param_1, int * param_2, undefined2 * param_3)
 * body: 0043fbce-0043fc63
 */

bool FUN_0043fbce(HWND param_1,int *param_2,undefined2 *param_3)

{
  HANDLE pvVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  if ((param_1 == (HWND)0x0) || (DAT_0052821c == 0)) {
    pvVar1 = (HANDLE)0x0;
  }
  else {
    pvVar1 = GetPropA(param_1,(LPCSTR)(uint)DAT_0052821c);
  }
  if ((((uint)pvVar1 & 1) == 0) && ((DAT_0052c3f4 == 0 || (param_1 != DAT_0052c3f8)))) {
    iVar2 = 0;
    if (DAT_0052c3e8 != 0) {
      iVar2 = DAT_0052c3ec;
      uVar3 = DAT_00537858;
    }
  }
  else {
    iVar2 = GetWindowLongA(param_1,0x1e);
    if (iVar2 != 0) {
      uVar3 = *(undefined2 *)(**(int **)(iVar2 + 0x82) + 0x14);
    }
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar2;
  }
  if (param_3 != (undefined2 *)0x0) {
    *param_3 = uVar3;
  }
  return (bool)('\x01' - (iVar2 == 0));
}


