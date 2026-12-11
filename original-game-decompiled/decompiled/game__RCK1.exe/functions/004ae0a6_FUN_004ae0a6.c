
/* ==== FUN_004ae0a6 @ 004ae0a6 ==== 
 * signature: undefined4 __stdcall FUN_004ae0a6(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 004ae0a6-004ae0e4
 */

undefined4 FUN_004ae0a6(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_c;
  code *local_8;
  
  local_c = param_3;
  local_8 = (code *)0x0;
  FUN_004ae003(param_2,(undefined *)0x0,FUN_004ae07d,&local_c);
  uVar1 = 0x80040004;
  if (local_8 != (code *)0x0) {
    uVar1 = (*local_8)(param_1,param_4);
  }
  return uVar1;
}


