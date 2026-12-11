
/* ==== FUN_0050c370 @ 0050c370 ==== 
 * signature: undefined4 __cdecl FUN_0050c370(int param_1, LPVOID param_2, long param_3, long * param_4)
 * body: 0050c370-0050c3aa
 */

undefined4 __cdecl FUN_0050c370(int param_1,LPVOID param_2,long param_3,long *param_4)

{
  long lVar1;
  
  if (*(int *)(param_1 + 0x30) == -1) {
    return 0x80040050;
  }
  lVar1 = _hread(*(int *)(param_1 + 0x30),param_2,param_3);
  if (lVar1 == -1) {
    return 0x80040053;
  }
  if (param_4 != (long *)0x0) {
    *param_4 = lVar1;
  }
  return 0;
}


