
/* ==== FUN_10002b50 @ 10002b50 ==== 
 * signature: undefined __stdcall FUN_10002b50(int param_1, undefined4 * param_2)
 * body: 10002b50-10002b8b
 */

void FUN_10002b50(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_24 [5];
  undefined4 local_10;
  
  iVar1 = __stat(*(uchar **)(*(int *)(param_1 + 4) + 0x18),local_24);
  uVar2 = 0x80040384;
  if (iVar1 == 0) {
    *param_2 = local_10;
    uVar2 = 0;
  }
  thunk_FUN_100035d0(uVar2);
  return;
}


