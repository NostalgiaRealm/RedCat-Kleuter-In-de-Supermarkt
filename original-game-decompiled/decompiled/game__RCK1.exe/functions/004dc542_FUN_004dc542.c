
/* ==== FUN_004dc542 @ 004dc542 ==== 
 * signature: undefined __stdcall FUN_004dc542(HWND param_1, int * param_2)
 * body: 004dc542-004dc586
 */

void FUN_004dc542(HWND param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  tagRECT local_14;
  
  FUN_004d82df(param_2,&local_14);
  sVar2 = (short)local_14.top;
  sVar1 = (short)local_14.left;
  ClientToScreen(param_1,(LPPOINT)&local_14);
  FUN_004d8aab(param_2,(short)local_14.left - sVar1,(short)local_14.top - sVar2);
  return;
}


