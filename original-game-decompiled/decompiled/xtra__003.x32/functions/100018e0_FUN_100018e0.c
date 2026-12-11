
/* ==== FUN_100018e0 @ 100018e0 ==== 
 * signature: undefined __stdcall FUN_100018e0(int param_1, LONG * param_2)
 * body: 100018e0-1000194e
 */

void FUN_100018e0(int param_1,LONG *param_2)

{
  LONG LVar1;
  LONG LVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) == -1) {
    uVar3 = 0x80040050;
  }
  else if (*(char *)(param_1 + 0x11) == '\0') {
    uVar3 = 0x80040056;
  }
  else {
    LVar1 = _llseek(*(int *)(param_1 + 0xc),0,1);
    if (LVar1 != -1) {
      LVar2 = _llseek(*(HFILE *)(param_1 + 0xc),0,2);
      *param_2 = LVar2;
      if (LVar2 != -1) {
        LVar1 = _llseek(*(HFILE *)(param_1 + 0xc),LVar1,0);
        if (LVar1 != -1) goto LAB_10001942;
      }
    }
    uVar3 = 0x80040053;
  }
LAB_10001942:
  thunk_FUN_100035d0(uVar3);
  return;
}


