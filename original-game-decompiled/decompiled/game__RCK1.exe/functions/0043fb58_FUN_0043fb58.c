
/* ==== FUN_0043fb58 @ 0043fb58 ==== 
 * signature: uint __stdcall FUN_0043fb58(HWND param_1)
 * body: 0043fb58-0043fbcd
 */

uint FUN_0043fb58(HWND param_1)

{
  HANDLE pvVar1;
  LONG LVar2;
  uint uVar3;
  
  if ((param_1 == (HWND)0x0) || (DAT_0052821c == 0)) {
    pvVar1 = (HANDLE)0x0;
  }
  else {
    pvVar1 = GetPropA(param_1,(LPCSTR)(uint)DAT_0052821c);
  }
  if ((((uint)pvVar1 & 1) == 0) && ((DAT_0052c3f4 == 0 || (DAT_0052c3f8 != param_1)))) {
    uVar3 = 0;
    if (DAT_0052c3e8 != 0) {
      uVar3 = DAT_0052c3f0;
    }
  }
  else {
    LVar2 = GetWindowLongA(param_1,0x1e);
    uVar3 = (uint)((*(ushort *)(**(int **)(LVar2 + 0x82) + 0x16) & 0x10) >> 4);
  }
  return uVar3;
}


