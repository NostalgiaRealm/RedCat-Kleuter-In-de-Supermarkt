
/* ==== FUN_0050c250 @ 0050c250 ==== 
 * signature: undefined4 __stdcall FUN_0050c250(int param_1, int param_2, int * param_3)
 * body: 0050c250-0050c27f
 */

undefined4 FUN_0050c250(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 0xc);
  while( true ) {
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    if (iVar1 == param_2) break;
    iVar2 = iVar2 + 1;
    iVar1 = *(int *)(iVar1 + 8);
  }
  *param_3 = iVar2;
  return 0;
}


