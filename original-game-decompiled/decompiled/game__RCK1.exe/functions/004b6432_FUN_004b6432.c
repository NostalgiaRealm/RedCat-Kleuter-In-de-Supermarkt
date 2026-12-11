
/* ==== FUN_004b6432 @ 004b6432 ==== 
 * signature: undefined4 __stdcall FUN_004b6432(int param_1, long * param_2)
 * body: 004b6432-004b645b
 */

undefined4 FUN_004b6432(int param_1,long *param_2)

{
  long lVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  lVar1 = __filelength(*(int *)(param_1 + 0x18));
  *param_2 = lVar1;
  if (lVar1 == -1) {
    uVar2 = FUN_004ac899();
  }
  return uVar2;
}


