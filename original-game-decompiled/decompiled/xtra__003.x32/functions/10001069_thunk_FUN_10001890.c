
/* ==== thunk_FUN_10001890 @ 10001069 ==== 
 * signature: undefined __stdcall thunk_FUN_10001890(int param_1, LONG param_2)
 * body: 10001069-1000106d
 * thunk to: FUN_10001890
 */

void thunk_FUN_10001890(int param_1,LONG param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0xc) == -1) {
    thunk_FUN_100035d0(0x80040050);
    return;
  }
  if (*(char *)(param_1 + 0x11) == '\0') {
    thunk_FUN_100035d0(0x80040056);
    return;
  }
  uVar1 = FUN_10001770(param_1,param_2);
  thunk_FUN_100035d0(uVar1);
  return;
}


