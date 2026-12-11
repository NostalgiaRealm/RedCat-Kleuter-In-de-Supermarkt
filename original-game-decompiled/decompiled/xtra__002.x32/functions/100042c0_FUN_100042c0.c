
/* ==== FUN_100042c0 @ 100042c0 ==== 
 * signature: int __stdcall FUN_100042c0(undefined4 param_1, int * param_2)
 * body: 100042c0-1000430f
 */

int FUN_100042c0(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  
  pcVar1 = *(code **)(*param_2 + 0xc);
  iVar2 = (*pcVar1)(param_2,param_1);
  if (iVar2 == 0) {
    while( true ) {
      pcVar3 = (code *)FUN_10004c00(0);
      FUN_10004c00(pcVar3);
      if (pcVar3 == (code *)0x0) break;
      (*pcVar3)(param_1);
      iVar2 = (*pcVar1)(param_2,param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}


