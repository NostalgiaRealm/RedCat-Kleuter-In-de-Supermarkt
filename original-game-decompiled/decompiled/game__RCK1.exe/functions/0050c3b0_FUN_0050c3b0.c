
/* ==== FUN_0050c3b0 @ 0050c3b0 ==== 
 * signature: undefined4 __cdecl FUN_0050c3b0(int param_1, LPCCH param_2, int param_3)
 * body: 0050c3b0-0050c3ed
 */

undefined4 __cdecl FUN_0050c3b0(int param_1,LPCCH param_2,int param_3)

{
  long lVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x30) == -1) {
    return 0x80040050;
  }
  lVar1 = _hwrite(*(int *)(param_1 + 0x30),param_2,param_3);
  if (lVar1 == -1) {
    return 0x80040053;
  }
  uVar2 = 0x80040053;
  if (param_3 <= lVar1) {
    uVar2 = 0;
  }
  return uVar2;
}


