
/* ==== FUN_004dc587 @ 004dc587 ==== 
 * signature: undefined __stdcall FUN_004dc587(HWND param_1, int param_2, int * param_3)
 * body: 004dc587-004dc5f4
 */

void FUN_004dc587(HWND param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  tagRECT local_14;
  
  FUN_004d82df(param_3,&local_14);
  sVar3 = (short)local_14.top;
  sVar2 = (short)local_14.left;
  ScreenToClient(param_1,(LPPOINT)&local_14);
  uVar1 = DAT_0052bef4;
  if (*(int *)(param_2 + 0xe) != 0) {
    DAT_0052bef4 = param_2;
    FUN_004dc23e(&local_14.left,&local_14.top);
  }
  DAT_0052bef4 = uVar1;
  FUN_004d8aab(param_3,(short)local_14.left - sVar2,(short)local_14.top - sVar3);
  return;
}


