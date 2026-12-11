
/* ==== FUN_0050cdf0 @ 0050cdf0 ==== 
 * signature: undefined __fastcall FUN_0050cdf0(int param_1, int param_2)
 * body: 0050cdf0-0050ce2f
 */

void __fastcall FUN_0050cdf0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  while (iVar1 != 0) {
    iVar1 = FUN_0050ce30(*(FARPROC *)(param_1 + 4));
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x40);
    }
    else {
      FUN_0050cce0(*(LPCVOID *)(param_1 + 4));
    }
    iVar1 = *(int *)(param_1 + 4);
  }
  return;
}


