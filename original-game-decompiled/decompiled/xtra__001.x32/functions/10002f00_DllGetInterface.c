
/* ==== DllGetInterface @ 10002f00 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10002f00-10002f4d
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
                    /* 0x2f00  5  DllGetInterface */
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_10002dd0(param_2,(undefined *)0x0,FUN_10002ed0,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}


