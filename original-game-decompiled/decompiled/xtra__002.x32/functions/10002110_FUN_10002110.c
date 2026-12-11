
/* ==== FUN_10002110 @ 10002110 ==== 
 * signature: undefined __fastcall FUN_10002110(int param_1)
 * body: 10002110-10002136
 */

void __fastcall FUN_10002110(int param_1)

{
  HGLOBAL pvVar1;
  
  pvVar1 = GlobalHandle(*(LPCVOID *)(param_1 + 8));
  GlobalUnlock(pvVar1);
  pvVar1 = GlobalHandle(*(LPCVOID *)(param_1 + 8));
  GlobalFree(pvVar1);
  return;
}


