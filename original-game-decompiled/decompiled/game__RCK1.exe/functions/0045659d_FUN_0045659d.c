
/* ==== FUN_0045659d @ 0045659d ==== 
 * signature: undefined4 __stdcall FUN_0045659d(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 0045659d-004565db
 */

undefined4 FUN_0045659d(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_c;
  code *local_8;
  
  local_c = param_3;
  local_8 = (code *)0x0;
  FUN_00455962(param_2,(undefined *)0x0,FUN_00456574,&local_c);
  uVar1 = 0x80040004;
  if (local_8 != (code *)0x0) {
    uVar1 = (*local_8)(param_1,param_4);
  }
  return uVar1;
}


