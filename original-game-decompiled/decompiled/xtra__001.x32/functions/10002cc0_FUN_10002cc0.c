
/* ==== FUN_10002cc0 @ 10002cc0 ==== 
 * signature: int __stdcall FUN_10002cc0(undefined4 param_1, int * param_2)
 * body: 10002cc0-10002d0f
 */

int FUN_10002cc0(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  
  pcVar1 = *(code **)(*param_2 + 0xc);
  iVar2 = (*pcVar1)(param_2,param_1);
  if (iVar2 == 0) {
    while( true ) {
      pcVar3 = (code *)FUN_10003130(0);
      FUN_10003130(pcVar3);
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


