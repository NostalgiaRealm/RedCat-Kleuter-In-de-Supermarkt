
/* ==== FUN_004e8dcf @ 004e8dcf ==== 
 * signature: undefined4 __stdcall FUN_004e8dcf(int * param_1, int param_2)
 * body: 004e8dcf-004e8df1
 */

undefined4 FUN_004e8dcf(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == (int *)0x0) || (param_2 < 3)) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0045a023(param_1,param_2);
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}


