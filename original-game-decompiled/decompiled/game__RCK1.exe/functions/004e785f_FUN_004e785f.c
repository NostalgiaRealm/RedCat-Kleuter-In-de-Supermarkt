
/* ==== FUN_004e785f @ 004e785f ==== 
 * signature: undefined __stdcall FUN_004e785f(undefined4 param_1, int param_2)
 * body: 004e785f-004e7896
 */

void FUN_004e785f(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 local_3c [56];
  
  iVar1 = FUN_004e7897(param_1,(int)local_3c);
  if (iVar1 != 0) {
    if (param_2 == -1) {
      param_2 = 0;
    }
    *(int *)(iVar1 + 0x5156) = param_2;
    FUN_004e78cc(param_1,(int)local_3c);
  }
  return;
}


