
/* ==== FUN_0046c59e @ 0046c59e ==== 
 * signature: undefined4 __stdcall FUN_0046c59e(byte param_1, short param_2)
 * body: 0046c59e-0046c5eb
 */

undefined4 FUN_0046c59e(byte param_1,short param_2)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_0046bff6(param_2);
  if (uVar1 == 0) {
    uVar4 = 0;
  }
  else {
    iVar2 = FUN_0046bfbf(param_2);
    uVar4 = 0;
    pvVar3 = GlobalLock(*(HGLOBAL *)(&DAT_00535508 + (short)iVar2 * 4));
    if (pvVar3 != (LPVOID)0x0) {
      uVar4 = *(undefined4 *)((int)pvVar3 + (uint)param_1 * 4);
    }
    GlobalUnlock(*(HGLOBAL *)(&DAT_00535508 + (short)iVar2 * 4));
  }
  return uVar4;
}


