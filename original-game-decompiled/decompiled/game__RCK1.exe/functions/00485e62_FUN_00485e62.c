
/* ==== FUN_00485e62 @ 00485e62 ==== 
 * signature: int __stdcall FUN_00485e62(int * param_1, undefined4 param_2, int * param_3)
 * body: 00485e62-00485e8e
 */

int FUN_00485e62(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00507030(param_3,(int *)&DAT_00524cc0);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00485cb3((int *)0x0,param_1,param_2,-1);
  }
  return iVar2;
}


