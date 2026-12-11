
/* ==== FUN_00490958 @ 00490958 ==== 
 * signature: undefined __stdcall FUN_00490958(undefined2 param_1, char param_2, int * param_3)
 * body: 00490958-00490996
 */

void FUN_00490958(undefined2 param_1,char param_2,int *param_3)

{
  bool bVar1;
  uint local_8;
  
  if (param_2 == '\0') {
    FUN_00499ece(param_1,(uint *)(param_3 + 1));
  }
  else {
    bVar1 = FUN_004827d7(param_3,(int *)&local_8);
    if (bVar1) {
      FUN_00499ee0(param_1,&local_8);
    }
  }
  return;
}


