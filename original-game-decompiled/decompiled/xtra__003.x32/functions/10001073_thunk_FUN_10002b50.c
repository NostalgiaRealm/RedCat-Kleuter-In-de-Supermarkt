
/* ==== thunk_FUN_10002b50 @ 10001073 ==== 
 * signature: undefined __stdcall thunk_FUN_10002b50(int param_1, undefined4 * param_2)
 * body: 10001073-10001077
 * thunk to: FUN_10002b50
 */

void thunk_FUN_10002b50(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_24 [5];
  undefined4 uStack_10;
  
  iVar1 = __stat(*(uchar **)(*(int *)(param_1 + 4) + 0x18),aiStack_24);
  uVar2 = 0x80040384;
  if (iVar1 == 0) {
    *param_2 = uStack_10;
    uVar2 = 0;
  }
  thunk_FUN_100035d0(uVar2);
  return;
}


