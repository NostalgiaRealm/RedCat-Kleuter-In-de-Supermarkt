
/* ==== FUN_004a8b21 @ 004a8b21 ==== 
 * signature: undefined __stdcall FUN_004a8b21(undefined4 * param_1)
 * body: 004a8b21-004a8b4a
 */

void FUN_004a8b21(undefined4 *param_1)

{
  LPVOID pvVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    if ((*(ushort *)(param_1 + 2) & 0x103f) == 1) {
      pvVar1 = GlobalLock((HGLOBAL)param_1[1]);
      *param_1 = pvVar1;
    }
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  }
  return;
}


