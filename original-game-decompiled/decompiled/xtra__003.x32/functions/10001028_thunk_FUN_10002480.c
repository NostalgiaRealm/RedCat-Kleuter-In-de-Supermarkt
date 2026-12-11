
/* ==== thunk_FUN_10002480 @ 10001028 ==== 
 * signature: undefined __stdcall thunk_FUN_10002480(int param_1)
 * body: 10001028-1000102c
 * thunk to: FUN_10002480
 */

void thunk_FUN_10002480(int param_1)

{
  LPCSTR pCVar1;
  uint uVar2;
  DWORD DVar3;
  
  pCVar1 = *(LPCSTR *)(*(int *)(param_1 + 4) + 0x18);
  uVar2 = FUN_10001ee0(pCVar1);
  if (uVar2 == 0x80040006) {
    thunk_FUN_100035d0(0x80040006);
    return;
  }
  uVar2 = FUN_10002760(pCVar1);
  if (uVar2 == 0) {
    DVar3 = FUN_10002520(pCVar1);
    thunk_FUN_100035d0(DVar3);
    return;
  }
  DVar3 = FUN_100024f0(pCVar1);
  thunk_FUN_100035d0(DVar3);
  return;
}


