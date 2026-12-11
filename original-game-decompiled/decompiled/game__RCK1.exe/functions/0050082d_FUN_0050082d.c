
/* ==== FUN_0050082d @ 0050082d ==== 
 * signature: undefined __stdcall FUN_0050082d(short param_1)
 * body: 0050082d-0050088a
 */

void FUN_0050082d(short param_1)

{
  int iVar1;
  
  if ((DAT_0052c3e8 == 0) && (DAT_0052c3e4 == 0)) {
    if (param_1 == 0) {
      DAT_0052c4fc = 1;
    }
    else {
      FUN_00500737();
      for (iVar1 = *DAT_00538784; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x90)) {
        FUN_00500756(*(HWND *)(**(int **)(iVar1 + 0x82) + 0x10));
      }
      DAT_0052c4fc = 0;
    }
  }
  return;
}


