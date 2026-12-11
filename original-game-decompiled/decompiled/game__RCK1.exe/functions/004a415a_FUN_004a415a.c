
/* ==== FUN_004a415a @ 004a415a ==== 
 * signature: bool __stdcall FUN_004a415a(short param_1)
 * body: 004a415a-004a41b2
 */

bool FUN_004a415a(short param_1)

{
  LONG LVar1;
  DEVMODEA *lpDevMode;
  bool bVar2;
  WORD local_74;
  DWORD local_70;
  DWORD local_30;
  
  local_30 = (DWORD)param_1;
  local_70 = 0x40000;
  local_74 = 0x94;
  bVar2 = false;
  lpDevMode = (DEVMODEA *)&stack0xffffff68;
  if (param_1 < 1) {
    lpDevMode = (DEVMODEA *)0x0;
  }
  LVar1 = ChangeDisplaySettingsA(lpDevMode,2);
  if (LVar1 == 0) {
    LVar1 = ChangeDisplaySettingsA(lpDevMode,0);
    bVar2 = LVar1 == 0;
  }
  return bVar2;
}


